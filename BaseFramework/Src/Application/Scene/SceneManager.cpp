#include "SceneManager.h"
#include "StartScene/StartScene.h"
#include "SettingScene/SettingScene.h"
#include "GameScene/GameScene.h"
#include "ResultScene/ResultScene.h"


void SceneManager::PreUpdate()
{
	//シーンを切り替え
	if (m_currentSceneType != m_nextSceneType)
	{
		ChangeScene(m_nextSceneType);
	}
}

void SceneManager::Update()
{
	m_CurrentScene->Update();

}

void SceneManager::Draw()
{
	m_CurrentScene->DrawSprite();

}

void SceneManager::Init()
{
	ChangeScene(m_currentSceneType);
}

void SceneManager::Release()
{
}

void SceneManager::ChangeScene(SceneType _Scenetype)
{
	switch (_Scenetype)
	{
	case SceneManager::Start:
		m_CurrentScene = std::make_shared<StartScene>();
		break;
	case SceneManager::Setting:
		m_CurrentScene = std::make_shared<SettingScene>();
		break;
	case SceneManager::Game:
		m_CurrentScene = std::make_shared<GameScene>();
		break;
	case SceneManager::Result:
		m_CurrentScene = std::make_shared<ResultScene>();
		break;
	default:
		break;
	}

	//シーン管理を更新
	m_currentSceneType = _Scenetype;
}
