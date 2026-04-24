#include "StartScene.h"
#include "../SceneManager.h"



void StartScene::Update()
{
	if (GetAsyncKeyState(VK_RETURN)& 0x8000)
	{
		SceneManager::Instance().SetNextScene(SceneManager::SceneType::Game);
	}	//Enterキーを押す、GameSceneに移行する
}

void StartScene::DrawSprite()
{
	KdShaderManager::Instance().m_spriteShader.DrawTex(&m_tex, 0, 0);
	for (int j = 0; j < ButtonCount; j++)
	{
		KdShaderManager::Instance().m_spriteShader.DrawTex(&buttonTex[j], posX, startY - (offsetY * j));
	}

}

void StartScene::Init()
{	
	m_tex.Load("Asset/Textures/TitleScene.png");
	for (int i = 0; i < ButtonCount; i++)
	{
		buttonTex[i].Load(buttonTexturePath[i]);
	}

	
	
	
}

void StartScene::Release()
{
}
