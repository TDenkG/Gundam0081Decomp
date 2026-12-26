// steam_api.h -- the few things of Valve's steam_api64.dll that steam/steam_link.cpp uses, declared here so that Valve's own files
// are not needed to build. Checked against theirs (SDK with SteamUser023, SteamFriends018, SteamNetworkingSockets012) by
// verify/steam_api_check.cpp: sizes, places and numbers.
#pragma once
#include <cstdint>

namespace u0081::steam {
#pragma pack(push, 8)
struct Callback { int32_t user, kind; uint8_t* data; int32_t size; };
struct Identity { int32_t type, size; union { uint64_t id; uint32_t room[32]; }; };        // type 16: a Steam account
#pragma pack(push, 1)
struct Address { uint8_t ip[16]; uint16_t port; };
#pragma pack(pop)
struct ConnectionInfo {
    Identity who; int64_t user; uint32_t listening; Address from; uint16_t pad; uint32_t place, relay; int32_t state, reason;
    char why[128], name[128]; int32_t flags; uint32_t reserved[63];
};
struct ConnectionChanged { uint32_t connection; ConnectionInfo info; int32_t before; };                 // callback 1221
struct Message { void* data; int32_t size; uint32_t connection; };                                      // (its beginning)
struct Playing { uint64_t game; uint32_t ip; uint16_t port, query; uint64_t lobby; };
#pragma pack(pop)
enum { kSteamAccount = 16, kChanged = 1221, kConnecting = 1, kFindingRoute = 2, kConnected = 3, kClosedByOther = 4, kProblem = 5 };
enum { kUnreliable = 1, kReliable = 9 };                             // (both at once: not held back to be sent together)
enum { kOkay = 1, kLimit = 25, kFriend = 3, kFriendsAll = 4, kNoSteam = 2, kAvailable = 100 };

using Self = void*;
// name, its type
#define U0081_STEAM_FUNCTIONS(X) \
    X(InitFlat, SteamAPI_InitFlat, int32_t (*)(char*)) \
    X(Shutdown, SteamAPI_Shutdown, void (*)()) \
    X(Pipe, SteamAPI_GetHSteamPipe, int32_t (*)()) \
    X(DispatchInit, SteamAPI_ManualDispatch_Init, void (*)()) \
    X(RunFrame, SteamAPI_ManualDispatch_RunFrame, void (*)(int32_t)) \
    X(NextCallback, SteamAPI_ManualDispatch_GetNextCallback, bool (*)(int32_t, Callback*)) \
    X(FreeCallback, SteamAPI_ManualDispatch_FreeLastCallback, void (*)(int32_t)) \
    X(User, SteamAPI_SteamUser_v023, Self (*)()) \
    X(Friends, SteamAPI_SteamFriends_v018, Self (*)()) \
    X(Sockets, SteamAPI_SteamNetworkingSockets_SteamAPI_v012, Self (*)()) \
    X(Utils, SteamAPI_SteamNetworkingUtils_SteamAPI_v004, Self (*)()) \
    X(LoggedOn, SteamAPI_ISteamUser_BLoggedOn, bool (*)(Self)) \
    X(MyId, SteamAPI_ISteamUser_GetSteamID, uint64_t (*)(Self)) \
    X(MyName, SteamAPI_ISteamFriends_GetPersonaName, const char* (*)(Self)) \
    X(FriendCount, SteamAPI_ISteamFriends_GetFriendCount, int32_t (*)(Self, int32_t)) \
    X(FriendAt, SteamAPI_ISteamFriends_GetFriendByIndex, uint64_t (*)(Self, int32_t, int32_t)) \
    X(FriendName, SteamAPI_ISteamFriends_GetFriendPersonaName, const char* (*)(Self, uint64_t)) \
    X(FriendPlaying, SteamAPI_ISteamFriends_GetFriendGamePlayed, bool (*)(Self, uint64_t, Playing*)) \
    X(FriendSays, SteamAPI_ISteamFriends_GetFriendRichPresence, const char* (*)(Self, uint64_t, const char*)) \
    X(AskFriend, SteamAPI_ISteamFriends_RequestFriendRichPresence, void (*)(Self, uint64_t)) \
    X(Say, SteamAPI_ISteamFriends_SetRichPresence, bool (*)(Self, const char*, const char*)) \
    X(Relationship, SteamAPI_ISteamFriends_GetFriendRelationship, int32_t (*)(Self, uint64_t)) \
    X(Listen, SteamAPI_ISteamNetworkingSockets_CreateListenSocketP2P, uint32_t (*)(Self, int32_t, int32_t, const void*)) \
    X(Connect, SteamAPI_ISteamNetworkingSockets_ConnectP2P, uint32_t (*)(Self, const Identity&, int32_t, int32_t, const void*)) \
    X(Accept, SteamAPI_ISteamNetworkingSockets_AcceptConnection, int32_t (*)(Self, uint32_t)) \
    X(Close, SteamAPI_ISteamNetworkingSockets_CloseConnection, bool (*)(Self, uint32_t, int32_t, const char*, bool)) \
    X(Send, SteamAPI_ISteamNetworkingSockets_SendMessageToConnection, int32_t (*)(Self, uint32_t, const void*, uint32_t, int32_t, int64_t*)) \
    X(MakeGroup, SteamAPI_ISteamNetworkingSockets_CreatePollGroup, uint32_t (*)(Self)) \
    X(Group, SteamAPI_ISteamNetworkingSockets_SetConnectionPollGroup, bool (*)(Self, uint32_t, uint32_t)) \
    X(Receive, SteamAPI_ISteamNetworkingSockets_ReceiveMessagesOnPollGroup, int32_t (*)(Self, uint32_t, Message**, int32_t)) \
    X(Release, SteamAPI_SteamNetworkingMessage_t_Release, void (*)(Message*)) \
    X(StartRelay, SteamAPI_ISteamNetworkingUtils_InitRelayNetworkAccess, void (*)(Self)) \
    X(RelayState, SteamAPI_ISteamNetworkingUtils_GetRelayNetworkStatus, int32_t (*)(Self, void*))
} // namespace u0081::steam
