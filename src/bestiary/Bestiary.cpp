// Bestiary.cpp
#include "../../api/bestiary/Bestiary.hpp"

namespace bestiary {
// All Bestiary logic is currently implemented inline in the header.
// Add custom logic here if needed in the future.

// Multiplayer lobby integration demo
#include "../game/MultiplayerLobby.hpp"

void demoLobbyIntegration() {
	Lobby lobby;
	lobby.addPlayer("Alice");
	lobby.addPlayer("Bob");
	Zone pvpZone{"Arena", 1, "PvP"};
	int roomId = lobby.createRoom("Room1", pvpZone, true);
	lobby.joinRoom(1, roomId);
	lobby.joinRoom(2, roomId);
	lobby.leaveRoom(1, roomId);
	auto roomsList = lobby.listRooms();
	// Print room info
	for (const auto& room : roomsList) {
		printf("Room %d: %s, Zone: %s, PvP: %d, Players: ", room->roomId, room->name.c_str(), room->zone.name.c_str(), room->isPvP);
		for (const auto& player : room->players) {
			printf("%s ", player->name.c_str());
		}
		printf("\n");
	}
}
}
