#include "InputManager.h"
#include <Novice.h>
#include <cstring>

void InputManager::Update() {
	memcpy(preKeys_, keys_, 256);
	Novice::GetHitKeyStateAll(keys_);
}
