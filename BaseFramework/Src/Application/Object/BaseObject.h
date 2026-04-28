#pragma once

class BaseObject
{
public:
	BaseObject() {};
	virtual ~BaseObject() { Release(); }

	virtual void Init();
	virtual void Update();
	virtual void Draw();

	Math::Vector3	m_pos = {};			//座標


protected:

	virtual void Release();
	
	KdTexture		m_tex;				//テクスチャ
	Math::Vector3	m_move = {};		//移動
	bool			m_aliveFlg = true;	//生存フラグ
	
};