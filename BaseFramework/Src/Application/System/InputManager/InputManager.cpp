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

bool InputManager::checkchar(char c)
{
	if (word[matchIndex] == c)		//入力と敵の文字を同じ時
	{
		matchIndex++;				//次の文字の検査を移行する
		return true;
	}
	return false;
}

bool InputManager::IsComplete() const
{
	return matchIndex >= word.size();	//入力したの文字＞文字の上限　＝　入力完成
}

void InputManager::Release()
{
}
