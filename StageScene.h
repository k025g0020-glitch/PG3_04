#pragma once
#include "IScene.h"

class StageScene : public IScene {

public:

	void Init() override;
	void Update(char* keys, char* preKeys) override;
	void Draw() override;

private:

	// 円の当たり判定
	bool IsHit(float x1, float y1, float r1, float x2, float y2, float r2);

	// 自機
	float playerX_, playerY_, playerSpeed_, playerRadius_;

	// 弾
	float bulletX_, bulletY_, bulletSpeed_, bulletRadius_;
	bool isBulletShot_;

	// 敵
	float enemyX_, enemyY_, enemySpeed_, enemyRadius_;
	bool isEnemyAlive_;
};
