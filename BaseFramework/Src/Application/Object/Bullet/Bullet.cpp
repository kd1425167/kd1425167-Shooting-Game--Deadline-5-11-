#include "Bullet.h"
#include "../../Scene/GameScene/GameScene.h"
#include "../Enemy/Enemy.h"

void Bullet::Update()
{
	if (m_aliveFlg)
	{
		m_pos.x += 10;

		//当たり判定
		//for (auto& obj : m_owner->GetObjList())
		if (!m_aliveFlg) return;

		if (!m_target) return;

		Math::Vector3 dir =
			m_target->GetPos() - m_pos;

		float dist = dir.Length();

		dir.Normalize();

		m_pos += dir * 25;

		if (dist < 20.0f)
		{
			//m_target->OnHit();
			m_aliveFlg = false;
		}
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
	m_objType = ObjectType::Bullet;		// 種類は「弾」
}

void Bullet::OnHit(bool onHit)		//falseは弾が当たりので消す, trueは当たりではない!!
{
	m_aliveFlg = onHit;			//弾当たり判定ある時、削除する
}

void Bullet::Spawn(std::shared_ptr<Enemy> enemy)
{

}

void Bullet::SetTarget(std::shared_ptr<Enemy> enemy)
{
	m_target = enemy;

}

void Bullet::Release()
{
}
