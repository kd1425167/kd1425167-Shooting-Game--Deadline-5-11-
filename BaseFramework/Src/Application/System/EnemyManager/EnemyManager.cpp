#include "EnemyManager.h"
#include "../../Object/Enemy/Enemy.h"
#include "../TargetSystem/TargetSystem.h"

void EnemyManager::Init()
{
	m_wordList =
	{
		"APPLE",
		"BREEZE",
		"COFFEE",
		"DIAMOND",
		"ENERGY",
		"FORTUNE",
		"GALAXY",
		"HARMONY",
		"INFINITE",
		"JOURNEY",
		"KNIGHT",
		"LENGEND",
		"MONTAIN",
		"NATURE",
		"OCEAN",
		"PHOENIX",
		"QUIET",
		"RADIANCE",
		"SUNLIGHT",
		"TREASURE",
		"UNIVERSE",
		"VICTORY",
		"WHISPER",
		"XENON",
		"YOUTH",
		"ZENITH",
	};


	lanes = { -300,-200,-100,0,100,200,300 };
	laneUsed.resize(lanes.size());
	
}

void EnemyManager::Update()
{
	for (auto& e : enemies)
	{
		e->Update();
	}

	auto it = enemies.begin();
	while (it != enemies.end())
	{
		if (!(*it)->GetAliveFlg())
		{
			laneUsed[(*it)->laneIndex] = false;
			it = enemies.erase(it);
		}
		else
		{
			it++;
		}
	}

}

void EnemyManager::Draw()
{
	for (auto& e : enemies)
	{
		e->Draw();
	}
}

void EnemyManager::Spawn()		//敵生成用
{
	auto enemy = std::make_shared<Enemy>();
	enemy->Init();
	
	//--------------------------------
	// 使用中でない単語を探す
	//--------------------------------

	std::vector<std::string> candidates;

	for (auto& word : m_wordList)
	{
		if (!IsWordUsed(word))
		{
			candidates.push_back(word);
		}
	}

	//--------------------------------
	// 候補なし
	//--------------------------------

	if (candidates.empty())
	{
		return;
	}

	//--------------------------------
	// ランダム選択
	//--------------------------------

	int index =	rand() % candidates.size();

	enemy->SetWord(candidates[index]);

	//--------------------------------
	// 使う出来るのライン
	//--------------------------------

	std::vector<int> freeLanes;

	for (int i = 0; i < lanes.size(); i++)
	{
		if (!laneUsed[i])
		{
			freeLanes.push_back(i);
		}
	}
	if (freeLanes.empty())
	{
		return;
	}

	int r = rand() % freeLanes.size();
	int laneIndex = freeLanes[r];
	laneUsed[laneIndex] = true;

	enemy->SetPos({
		640,
		lanes[laneIndex],
		0
		});
	enemy->SetLaneIndex(laneIndex);
	enemies.push_back(enemy);
}

void EnemyManager::Release()
{
}

bool EnemyManager::IsWordUsed(const std::string& word)		//文字列は使っているが？
{
	for (auto& e : enemies)
	{
		if (!e->GetAliveFlg())continue;
		if (e->word == word)
		{
			return true;
		}
	}
	return false;
}
