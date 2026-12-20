#pragma once

#include <memory>
#include "InputManager.h"

class IScene;

class GameManager {

private:

	// シーン配列
	std::unique_ptr<IScene> sceneArr_[3];

	int currentSceneNo_;

	int prevSceneNo_;

	// キー入力
	InputManager input_;

public:

	GameManager();

	~GameManager();

	int Run();
};
