#pragma once
#include "IScene.h"
#include "InputHandler.h"
#include "Player.h"

class StageScene : public IScene {
private:
	InputHandler* inputHandler_ = nullptr;
	ICommand* iCommand_ = nullptr;
	Player* player_ = nullptr;

public:
	StageScene();
	~StageScene();
	void Init() override;
	void Update(char* keys, char* preKeys) override;
	void Draw() override;
};
