#pragma once
#include "../BaseObject.h"

class Enemy : public BaseObject
{
public:
	Enemy() {};
	~Enemy() { Release(); }


	void Update() override;
	void Draw() override;
	void Init() override;

private:
	void Release() override;

	float m_move = 5.0f;
};