#pragma once
#include "../BaseObject.h"

//前方宣言
class Enemy;
class GameScene;

class Bullet :public BaseObject
{
public:
	Bullet() { Init(); };
	~Bullet() { Release(); }

	void Update() override;
	void Draw() override;
	void Init() override;

	void SetPos(Math::Vector3 _pos) { m_pos = _pos; }
	void OnHit(bool onHit);
	void Spawn(std::shared_ptr<Enemy> enemy);
	std::vector<std::shared_ptr<Bullet>> bullets;
	void SetTarget(std::shared_ptr<Enemy> enemy);
	void SetAliveFlg(bool _AliveFlg) { m_aliveFlg = _AliveFlg; };


	// シーン情報をセット
	void SetOwner(GameScene* _owner) { m_owner = _owner; }
private:
	void Release() override;


	GameScene* m_owner = nullptr;


	float m_bulletSpeed = 50;		//弾のスピード
	Math::Vector2 m_move;			//弾のXとY座標移動量
	float			m_deg;			//弾の現在角度
	float			m_speed;		//１フレーム当りのスピード
	float			m_radius;		//ハーフサイズ
	std::shared_ptr<Enemy>m_target;
};
