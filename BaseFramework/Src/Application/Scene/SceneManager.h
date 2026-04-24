#pragma once

//前方宣言
class BaseScene;

class SceneManager
{
public:
	//シーン情報
	enum SceneType
	{
		//int型の列挙
		Start,		//タイトル
		Setting,	//設定ページ
		Game,		//ゲーム
		Result,		//リゼルト
	};

	void PreUpdate();
	void Update();
	void Draw();

	void SetNextScene(SceneType _nextScene)
	{
		m_nextSceneType = _nextScene;
	}

	SceneType GetCurrentScene() const
	{
		return	m_currentSceneType;
	}

private:

	void Init();
	void Release();
	void ChangeScene(SceneType _Scenetype);

	//変数
	std::shared_ptr<BaseScene> m_CurrentScene;	//現在のシーン

	SceneType m_currentSceneType = SceneType::Start;	//現在のシーン種類
	SceneType m_nextSceneType = m_currentSceneType;		//次のシーンの種類


	//シングルトンパターン
private:
	SceneManager() { Init(); }
	~SceneManager() { Release(); }
public:
	static SceneManager& Instance()
	{
		static SceneManager instance;
		return instance;
	}
};