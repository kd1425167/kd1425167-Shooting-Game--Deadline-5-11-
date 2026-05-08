#include "Enemy.h"

void Enemy::Update()
{
	if (m_aliveFlg)
	{
		m_pos.x -= m_move;
		if (m_pos.x < -640)
		{
			m_pos.x = 640;
		}
	}
}

void Enemy::Draw()
{
	if (m_aliveFlg)
	{
		DrawString(word, m_pos.x, m_pos.y);
	}
}

void Enemy::Init()
{
	for (int i = 0; i < 26; i++)
	{
		//画像を描画するのパス
		std::string path = "Asset/Textures/Object/Enemy/Letters/";
		path += char('A' + i);
		path += ".png";
		m_charTex[i].Load(path);		
	}

	//x座標をランダムで取得
	float y = KdRandom::GetFloat(-350.0f, 350.0f);

	//座標初期化
	m_pos = { 640.0f,y ,0.0f };

	//生存フラグ
	m_aliveFlg = true;

	m_objType = ObjectType::Enemy;
	
	matchIndex = 0;
	isLocked = false;
}

void Enemy::Release()
{
}

void Enemy::DrawWord(char c, float x, float y)			//文字を描画
{
	int index = c - 'A';
	int left = index * 40;
	int top = 0;

	KdShaderManager::Instance().m_spriteShader.DrawTex(&m_charTex[index], x, y, 70, 70);
}

void Enemy::DrawString(const std::string& text, float x, float y)
{
	for (int i = 0; i < text.size(); i++)
	{
		DrawWord(text[i], x + i * 55, y);	//文字の距離
	}
}



void Enemy::OnHit()
{
	m_aliveFlg = false;

}

bool Enemy::CheckChar(char c)
{
	if (word[matchIndex] == c)		//入力と敵の文字を同じ時
	{
		matchIndex++;				//次の文字の検査を移行する
		return true;
	}
	return false;
}

bool Enemy::IsComplete() const
{
	return matchIndex >= word.size();	//入力したの文字＞文字の上限　＝　入力完成
}
