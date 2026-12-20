#include "StageScene.h"
#include <Novice.h>

// シーンに入るたびに初期化
void StageScene::Init() {

	playerX_ = 640.0f;
	playerY_ = 600.0f;
	playerSpeed_ = 5.0f;
	playerRadius_ = 20.0f;

	bulletX_ = 0.0f;
	bulletY_ = 0.0f;
	bulletSpeed_ = 10.0f;
	bulletRadius_ = 8.0f;
	isBulletShot_ = false;

	enemyX_ = 640.0f;
	enemyY_ = 150.0f;
	enemySpeed_ = 4.0f;
	enemyRadius_ = 30.0f;
	isEnemyAlive_ = true;
}

void StageScene::Update(char* keys, char* preKeys) {

	// 自機の移動(WASD)
	if (keys[DIK_W]) { playerY_ -= playerSpeed_; }
	if (keys[DIK_S]) { playerY_ += playerSpeed_; }
	if (keys[DIK_A]) { playerX_ -= playerSpeed_; }
	if (keys[DIK_D]) { playerX_ += playerSpeed_; }

	// スペースキーで弾を発射
	if (preKeys[DIK_SPACE] == 0 && keys[DIK_SPACE] != 0 && !isBulletShot_) {
		bulletX_ = playerX_;
		bulletY_ = playerY_;
		isBulletShot_ = true;
	}

	// 弾の移動
	if (isBulletShot_) {
		bulletY_ -= bulletSpeed_;
		if (bulletY_ < 0.0f) { isBulletShot_ = false; }
	}

	// 敵の移動(画面端で折り返す)
	enemyX_ += enemySpeed_;
	if (enemyX_ < enemyRadius_ || enemyX_ > 1280.0f - enemyRadius_) { enemySpeed_ = -enemySpeed_; }

	// 弾と敵の当たり判定
	if (isBulletShot_ && isEnemyAlive_ &&
		IsHit(bulletX_, bulletY_, bulletRadius_, enemyX_, enemyY_, enemyRadius_)) {
		isBulletShot_ = false;
		isEnemyAlive_ = false;
	}

	// 敵を倒したらクリアシーンへ
	if (!isEnemyAlive_) {
		sceneNo = CLEAR;
	}
}

void StageScene::Draw() {

	// 敵
	if (isEnemyAlive_) {
		Novice::DrawEllipse(int(enemyX_), int(enemyY_), int(enemyRadius_), int(enemyRadius_), 0.0f, 0xFF0000FF, kFillModeSolid);
	}

	// 弾
	if (isBulletShot_) {
		Novice::DrawEllipse(int(bulletX_), int(bulletY_), int(bulletRadius_), int(bulletRadius_), 0.0f, 0xFFFF00FF, kFillModeSolid);
	}

	// 自機
	Novice::DrawEllipse(int(playerX_), int(playerY_), int(playerRadius_), int(playerRadius_), 0.0f, 0xFFFFFFFF, kFillModeSolid);

	Novice::ScreenPrintf(0, 0, "Current Scene : Stage");
	Novice::ScreenPrintf(0, 30, "WASD : Move  Space : Shoot  Defeat the enemy!");
}

bool StageScene::IsHit(float x1, float y1, float r1, float x2, float y2, float r2) {
	float dx = x1 - x2;
	float dy = y1 - y2;
	return dx * dx + dy * dy <= (r1 + r2) * (r1 + r2);
}
