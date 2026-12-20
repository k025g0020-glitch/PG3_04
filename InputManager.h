#pragma once

// キー入力の管理クラス
class InputManager {

private:

	char keys_[256] = { 0 };
	char preKeys_[256] = { 0 };

public:

	// キー入力の更新(毎フレーム呼ぶ)
	void Update();

	char* GetKeys() { return keys_; }
	char* GetPreKeys() { return preKeys_; }
};
