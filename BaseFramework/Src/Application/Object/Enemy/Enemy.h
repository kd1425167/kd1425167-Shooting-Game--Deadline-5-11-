#pragma once
#include "../BaseObject.h"

class Enemy : public BaseObject
{
public:
	Enemy() { Init(); };
	~Enemy() { Release(); }


	void Update() override;
	void Draw() override;
	void Init() override;

	void OnHit() override;

	void SetWord(const std::string& str){word = str;}
	bool CheckChar(char c);
	bool IsComplete() const;
	void SetPos(const Math::Vector3& pos) { m_pos = pos; }
	void SetLaneIndex(int index) { laneIndex = index; };




	std::string word;		//文字記録用
	int matchIndex = 0;		//入力文字の数
	bool isLocked = false;	//敵をロックオン
	int laneIndex = -1;

private:
	void Release() override;
	void DrawWord(char c , float x, float y);					//文字描画
	void DrawString(const std::string& text, float x, float y);	//文字列描画

	std::array<KdTexture, 26>m_charTex;		//英文字の画像を描画用
	

	KdTexture m_wordTex;
	float m_width = 0;
	float m_height = 0;
	float m_move = 5.0f;	//敵の移動スピード
};