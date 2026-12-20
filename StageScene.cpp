#include "StageScene.h"
#include <Novice.h>

StageScene::StageScene() {}

StageScene::~StageScene() {
	delete inputHandler_;
	delete player_;
}

// 初期化処理
void StageScene::Init() {
	// シーンに入り直したときのために古いものを解放
	delete inputHandler_;
	delete player_;

	inputHandler_ = new InputHandler();

	// Assign command
	inputHandler_->AssignMoveRightCommand2PressKeyD();
	inputHandler_->AssignMoveLeftCommand2PressKeyA();

	// New Player
	player_ = new Player();
}

// 更新処理
void StageScene::Update(char* keys, char* preKeys) {
	// get Input
	iCommand_ = inputHandler_->HandleInput();

	// set command
	if (this->iCommand_) {
		iCommand_->Exec(*player_);
	}

	player_->Update();

	// スペースキーで次のシーンへ
	if (preKeys[DIK_SPACE] == 0 && keys[DIK_SPACE] != 0) {
		sceneNo = CLEAR;
	}
}

// 描画処理
void StageScene::Draw() {
	player_->Draw();

	Novice::ScreenPrintf(0, 0, "Current Scene : Stage");
	Novice::ScreenPrintf(0, 30, "A / D : Move  Push Space : Next Scene");
}
