#include "Enemy.h"

void Enemy::Update()
{
	if (m_aliveFlg)
	{
		m_pos.x -= m_move;
		if (m_pos.x < -640)
		{
			m_pos.x = 0;
		}
	}
}

void Enemy::Draw()
{
	if (m_aliveFlg)
	{
		Math::Rectangle rc;
		rc = { 0,0,64,64 };

		// 2D描画
		KdShaderManager::Instance().m_spriteShader.DrawTex(
			&m_tex, m_pos.x, m_pos.y, 64, 64, &rc);
		//  テクスチャ,X座標,Y座標,幅,高さ,切り取り範囲	
	}
}

void Enemy::Init()
{
	m_tex.Load("Asset/Textures/Object/Enemy/enemy.png");

	//x座標をランダムで取得
	float y = KdRandom::GetFloat(-350.0f, 350.0f);

	//座標初期化
	m_pos = { 640.0f,y ,0.0f };

	//生存フラグ
	m_aliveFlg = true;
}

void Enemy::Release()
{
}

void Enemy::IsAlive(bool isAlive)
{
	m_aliveFlg = isAlive;
}
