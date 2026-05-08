#pragma once

class Enemy;
class InputManager;
class EnemyManager
{
public:
	EnemyManager() { Init(); };
	~EnemyManager() { Release(); };

	void Init();
	void Update();
	void Draw();
	void Spawn();


	std::vector<std::shared_ptr<Enemy>> enemies;

private:
	void Release();
	std::vector<std::string> m_wordList;
	float spawnTimer = 0;
	bool IsWordUsed(const std::string& word);

	std::vector<float>lanes;
	std::vector<bool>laneUsed;
};