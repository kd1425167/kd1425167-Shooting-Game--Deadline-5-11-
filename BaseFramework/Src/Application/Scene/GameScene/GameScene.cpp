#include "GameScene.h"
#include "../SceneManager.h"


void GameScene::Init()
{
	m_tex.Load("Asset/Textures/GameScene.png");
}

void GameScene::Update()
{
	if (GetAsyncKeyState('Z') & 0x8000)
	{
		SceneManager::Instance().SetNextScene(SceneManager::SceneType::Start);
	}	//Zキーを押す、StartSceneに移行する
}

void GameScene::DrawSprite()
{
	KdShaderManager::Instance().m_spriteShader.DrawTex(&m_tex, 0, 0);
}

void GameScene::Release()
{
}
