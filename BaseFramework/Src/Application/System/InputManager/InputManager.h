#pragma once	

class InputManager
{
public:

	InputManager() { Init(); };
	~InputManager() { Release(); };


	void Init();
	void Update();
	void Draw();
	bool GetInputChar(char& outChar);
	
private:
	
	void Release();
};