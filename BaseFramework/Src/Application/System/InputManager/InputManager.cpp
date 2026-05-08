#include "InputManager.h"

void InputManager::Init()
{
}

void InputManager::Update()
{

}

void InputManager::Draw()
{
}

bool InputManager::GetInputChar(char& outChar)		//文字を記録する
{
	for (char c = 'A'; c <= 'Z'; c++)
	{
		if (GetAsyncKeyState(c)&0x0001)		//キーを押すの瞬間だけ計算
		{
			outChar = (c);
			return true;
		}
	}
	return false;
}

void InputManager::Release()
{
}
