#pragma once
#include "../BaseObject.h"

//前方宣言
class Enemy;

class Bullet :public BaseObject
{
public:
	Bullet() { Init(); };
	~Bullet() { Release(); }

	void Update() override;
	void Draw() override;
	void Init() override;

	void Onhit(Enemy* enemy);

private:
	void Release() override;

	float m_bulletSpeed = 50;		//弾のスピード
	Math::Vector2 m_move;			//弾のXとY座標移動量
	float			m_deg;			//弾の現在角度
	float			m_speed;		//１フレーム当りのスピード
	float			m_radius;		//ハーフサイズ
};
