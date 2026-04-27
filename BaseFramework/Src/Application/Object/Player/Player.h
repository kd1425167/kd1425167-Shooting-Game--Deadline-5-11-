#pragma once 
#include "../BaseObject.h"

class Player :public BaseObject
{
public:
	
	Player() {}
	~Player()override { Release(); }

	void Init() override;
	void Update()override;
	void Draw()override;

private:
	void Release()override;

	
};