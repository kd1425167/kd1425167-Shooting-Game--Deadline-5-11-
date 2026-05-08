#include "Player.h"

void Player::Init()
{
	m_tex.Load("Asset/Textures/Object/Player/SmallPlayer.png");
	m_pos = {-420 , 0};	// 0,0 で初期化
	m_aliveFlg = true;
	m_objType = ObjectType::Player;
}

void Player::Update()
{
	//当たり判定?
}

void Player::Draw()
{
	Math::Rectangle rc;
	rc = { 0,0,64,64 };

	// 2D描画
	KdShaderManager::Instance().m_spriteShader.DrawTex(
		&m_tex, m_pos.x, m_pos.y, 64, 64, &rc);		
	//  テクスチャ,X座標,Y座標,幅,高さ,切り取り範囲	
}

void Player::Release()
{
}
