#pragma once	

class InputManager
{
public:

	InputManager() { Init(); };
	~InputManager() { Release(); };


	void Init();
	void Update();
	void Draw();

	bool checkchar(char c);		//入力文字を検査用
	bool IsComplete() const;	//検査終了の確認する用

	
private:
	std::string word;		//文字記録用
	int matchIndex = 0;		//入力文字の数
	bool isLocked = false;	//敵をロックオン

	void Release();
};