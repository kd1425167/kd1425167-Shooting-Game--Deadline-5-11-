#include "Bullet.h"

void Bullet::Update()
{
	if (m_aliveFlg)
	{
		m_pos.x += 15;
	}

}

void Bullet::Draw()
{
	if (m_aliveFlg)
	{
		Math::Color color;
		color = { 255,255,255 };

		KdShaderManager::Instance().m_spriteShader.DrawCircle(m_pos.x, m_pos.y, 10, &color, true);
	}
}

void Bullet::Init()
{
	m_pos = { -420 , 0 };
	m_aliveFlg = true;
}

void Bullet::OnHit(bool onHit)
{
	m_aliveFlg = onHit;		//弾当たり判定ある時、削除する
}

void Bullet::Release()
{
}
