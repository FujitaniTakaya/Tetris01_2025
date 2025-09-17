#pragma once
class MinoManager;

class Player : public IGameObject
{
public:
	Player() {};
	~Player() {};
	bool Start()override;
	void Update()override;
	void MinoRotate();
	void MinoMove();

	MinoManager* m_minoManager = nullptr;
};

