// steam_api_check.cpp -- include/u0081/port/steam_api.h against Valve's own headers (not kept here). Compiling it is the test:
//   x86_64-w64-mingw32-g++ -std=c++20 -fsyntax-only -Iinclude -I<SDK>/public verify/steam_api_check.cpp
#include "steam/steam_api.h"
#include "steam/steam_api_flat.h"
#include "u0081/port/steam_api.h"
#include <type_traits>
namespace S = u0081::steam;
#define SAME(A, a, B, b) static_assert(offsetof(A, a) == offsetof(B, b) && sizeof(A::a) == sizeof(B::b), #a)
static_assert(sizeof(S::Callback) == sizeof(CallbackMsg_t)); SAME(S::Callback, kind, CallbackMsg_t, m_iCallback); SAME(S::Callback, data, CallbackMsg_t, m_pubParam); SAME(S::Callback, size, CallbackMsg_t, m_cubParam);
static_assert(sizeof(S::Identity) == sizeof(SteamNetworkingIdentity)); SAME(S::Identity, type, SteamNetworkingIdentity, m_eType); SAME(S::Identity, size, SteamNetworkingIdentity, m_cbSize); SAME(S::Identity, id, SteamNetworkingIdentity, m_steamID64);
static_assert(sizeof(S::Address) == sizeof(SteamNetworkingIPAddr) && sizeof(S::ConnectionInfo) == sizeof(SteamNetConnectionInfo_t));
SAME(S::ConnectionInfo, who, SteamNetConnectionInfo_t, m_identityRemote); SAME(S::ConnectionInfo, listening, SteamNetConnectionInfo_t, m_hListenSocket); SAME(S::ConnectionInfo, place, SteamNetConnectionInfo_t, m_idPOPRemote); SAME(S::ConnectionInfo, state, SteamNetConnectionInfo_t, m_eState); SAME(S::ConnectionInfo, reason, SteamNetConnectionInfo_t, m_eEndReason); SAME(S::ConnectionInfo, why, SteamNetConnectionInfo_t, m_szEndDebug); SAME(S::ConnectionInfo, name, SteamNetConnectionInfo_t, m_szConnectionDescription); SAME(S::ConnectionInfo, flags, SteamNetConnectionInfo_t, m_nFlags);
static_assert(sizeof(S::ConnectionChanged) == sizeof(SteamNetConnectionStatusChangedCallback_t)); SAME(S::ConnectionChanged, info, SteamNetConnectionStatusChangedCallback_t, m_info); SAME(S::ConnectionChanged, before, SteamNetConnectionStatusChangedCallback_t, m_eOldState);
SAME(S::Message, data, SteamNetworkingMessage_t, m_pData); SAME(S::Message, size, SteamNetworkingMessage_t, m_cbSize); SAME(S::Message, connection, SteamNetworkingMessage_t, m_conn);
static_assert(sizeof(S::Playing) == sizeof(FriendGameInfo_t)); SAME(S::Playing, game, FriendGameInfo_t, m_gameID); SAME(S::Playing, lobby, FriendGameInfo_t, m_steamIDLobby);
static_assert(int(S::kSteamAccount) == int(k_ESteamNetworkingIdentityType_SteamID) && int(S::kChanged) == int(SteamNetConnectionStatusChangedCallback_t::k_iCallback) && int(S::kConnecting) == int(k_ESteamNetworkingConnectionState_Connecting) && int(S::kFindingRoute) == int(k_ESteamNetworkingConnectionState_FindingRoute) && int(S::kConnected) == int(k_ESteamNetworkingConnectionState_Connected) && int(S::kClosedByOther) == int(k_ESteamNetworkingConnectionState_ClosedByPeer) && int(S::kProblem) == int(k_ESteamNetworkingConnectionState_ProblemDetectedLocally));
static_assert(S::kUnreliable == k_nSteamNetworkingSend_UnreliableNoNagle && S::kReliable == k_nSteamNetworkingSend_ReliableNoNagle && int(S::kOkay) == int(k_EResultOK) && int(S::kLimit) == int(k_EResultLimitExceeded) && int(S::kFriend) == int(k_EFriendRelationshipFriend) && int(S::kFriendsAll) == int(k_EFriendFlagImmediate) && int(S::kNoSteam) == int(k_ESteamAPIInitResult_NoSteamClient) && int(S::kAvailable) == int(k_ESteamNetworkingAvailability_Current));
static_assert(sizeof(SteamErrMsg) == 1024);
// each function: as many arguments, of the same sizes, and the same result
template<class T> constexpr size_t room() { if constexpr (std::is_void_v<T>) return 0; else if constexpr (std::is_reference_v<T>) return sizeof(void*); else return sizeof(T); }
template<class A, class B> struct Fits { static constexpr bool value = false; };
template<class R, class... A, class Q, class... B> requires (sizeof...(A) == sizeof...(B)) struct Fits<R (*)(A...), Q (*)(B...)> { static constexpr bool value = room<R>() == room<Q>() && ((room<A>() == room<B>()) && ... && true); };
#define X(N, F, T) static_assert(Fits<T, decltype(&F)>::value, #F);
namespace check { using namespace u0081::steam; U0081_STEAM_FUNCTIONS(X) }
int main() {}
