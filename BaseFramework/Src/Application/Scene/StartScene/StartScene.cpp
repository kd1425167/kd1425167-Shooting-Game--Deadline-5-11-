#include "StartScene.h"



void StartScene::Update()
{
}

void StartScene::DrawSprite()
{
	KdShaderManager::Instance().m_spriteShader.DrawTex(&m_tex, 0, 0);
}

void StartScene::Init()
{	
	m_tex.Load("Asset/Textures/TitleScene.png");
}

void StartScene::Release()
{
}
