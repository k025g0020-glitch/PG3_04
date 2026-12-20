#include "Player.h"
#include <Novice.h>

Player::Player() {
	Init();
}

void Player::Init() {
	pos_ = { 640.0f, 360.0f };
	speed_ = 5.0f;
	radius_ = 30.0f;
}

void Player::Update() {
	// 画面外に出ないようにする
	if (pos_.x < radius_) { pos_.x = radius_; }
	if (pos_.x > 1280.0f - radius_) { pos_.x = 1280.0f - radius_; }
}

void Player::Draw() {
	Novice::DrawEllipse(int(pos_.x), int(pos_.y), int(radius_), int(radius_), 0.0f, 0xFFFFFFFF, kFillModeSolid);
}

void Player::MoveRight() {
	this->pos_.x += this->speed_;
}

void Player::MoveLeft() {
	this->pos_.x -= this->speed_;
}
