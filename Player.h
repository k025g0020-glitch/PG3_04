#pragma once

class Player {
private:
	// 座標
	struct Vector2 { float x; float y; };
	Vector2 pos_;

	// 速さ
	float speed_;

	// 半径
	float radius_;

public:
	Player();

	void Init();
	void Update();
	void Draw();

	// メンバ関数
	void MoveRight();
	void MoveLeft();
};
