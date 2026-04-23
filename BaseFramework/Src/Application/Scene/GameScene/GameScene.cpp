#include "GameScene.h"

void GameScene::Init()
{
	m_tex.Load("Asset/Textures/GameScene.png");
}

void GameScene::Update()
{

}

void GameScene::DrawSprite()
{
	KdShaderManager::Instance().m_spriteShader.DrawTex(&m_tex, 0, 0);
}

void GameScene::Release()
{
}
