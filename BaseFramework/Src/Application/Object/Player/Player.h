#pragma once 
#include "../BaseObject.h"

class GameScene;

class Player :public BaseObject
{
public:
	
	Player() {}
	~Player()override { Release(); }

	void Init() override;
	void Update()override;
	void Draw()override;

	// シーン情報をセット
	//void SetOwner(GameScene* _owner) { m_owner = _owner; }

private:
	void Release()override;

	//GameScene* m_owner = nullptr;
};