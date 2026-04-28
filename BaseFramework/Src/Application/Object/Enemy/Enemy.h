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


	void IsAlive(bool isAlive);
protected:
	void Release() override;

	float m_move = 5.0f;
};