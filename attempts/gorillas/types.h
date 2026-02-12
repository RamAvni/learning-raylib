#include "../../include/raylib.h"

typedef struct Player {
	int HP;

  /* Position of the player */
  Vector2 pos;

  /* Where the player aims */
  Vector2 aim;

	Texture2D textrue;
} Player;

typedef struct Weapon {
	int damage;

	Texture2D texture;
} Weapon;
