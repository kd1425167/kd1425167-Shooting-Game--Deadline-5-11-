#include "Bullet.h"

void Bullet::Update()
{
	if (m_aliveFlg)
	{
		m_pos.x += 5;
	}
}

void Bullet::Draw()
{
	Math::Color color;
	color = { 255,255,255 };

	KdShaderManager::Instance().m_spriteShader.DrawCircle(m_pos.x, m_pos.y, 10, &color, true);
}

void Bullet::Init()
{
	m_pos = { -420 , 0 };
	m_aliveFlg = true;
}

void Bullet::Onhit(Enemy* enemy)
{
	m_aliveFlg = false;		//弾と敵を当たり判定ある時、削除する
}

void Bullet::Release()
{
}
