#pragma once

class BaseObject
{
public:

	enum class ObjectType
	{
		None,		//タイプ無し
		Player,		//プレイヤー
		Enemy,		//エネミー
		Bullet,		//弾
	};

	BaseObject() {};
	virtual ~BaseObject() { Release(); }

	virtual void Init();
	virtual void Update();
	virtual void Draw();

	virtual void OnHit() {};

	ObjectType GetObjType() { return m_objType; }
	Math::Vector3 GetPos() { return m_pos; }
	bool GetAliveFlg() { return m_aliveFlg; }





protected:

	virtual void Release();
	
	KdTexture		m_tex;				//テクスチャ
	Math::Vector3	m_move = {};		//移動
	bool			m_aliveFlg = true;	//生存フラグ
	Math::Vector3	m_pos = {};			//座標


	ObjectType		m_objType = ObjectType::None;

};