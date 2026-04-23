#include "UI.h"

void UI::PreUpdate()
{
}

void UI::Update()
{
}

void UI::Draw()
{
	Math::Rectangle rc;
	rc = { 0,0,1280,720 };

	// 2D描画
	KdShaderManager::Instance().m_spriteShader.DrawTex(
		&m_tex, m_pos.x, m_pos.y, 1280, 720, &rc);
	//  テクスチャ,X座標,Y座標,幅,高さ,切り取り範囲	
}

void UI::Init()
{
	m_tex.Load("Asset/Textures/TitleScene.png");	//画像のパス
	m_pos = {};	// 0,0 で初期化

}

void UI::Release()
{
}
