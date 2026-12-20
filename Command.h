#pragma once

class Player;

// コマンドのインターフェース
class ICommand {
public:
	virtual ~ICommand();
	virtual void Exec(Player& player) = 0;
};

// 右移動コマンド
class MoveRightCommand : public ICommand {
public:
	void Exec(Player& player) override;
};

// 左移動コマンド
class MoveLeftCommand : public ICommand {
public:
	void Exec(Player& player) override;
};
