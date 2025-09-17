#pragma once

#include "Level3DRender/LevelRender.h"

class BackView;
class Player;
class Stage;
//class MinoManager;

class Game : public IGameObject
{
public:
	Game();
	~Game();
	bool Start()override;
	void Update()override;
	void Render(RenderContext& rc)override;

	BackView* m_backView = nullptr;
	Stage* m_stage = nullptr;
	//Mino* m_mino = nullptr;
	//MinoManager* m_minoManager = nullptr;
	Player* m_player = nullptr;
};

