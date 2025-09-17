#pragma once
#include "Text.h"

namespace {
	struct StagePos {
		Vector3 position = Vector3::Zero;
		bool IsBrock = true;
	};
	const int width = 12;
	const int heigh = 16;
	/// <summary>
	/// ステージ端
	/// </summary>
	const int STAGE_LEFT_NUM = 0;
	const int STAGE_RIGHT_NUM = 11;
	const int STAGE_LOWER_NUM = 0;
	const int STAGE_UPPER_NUM = 15;
	const Vector3 LOWER_LEFT = { -110.0f , -90.0f , 0.0f };
	const Vector3 LOWER_RIGHT = { 110.0f , -90.0f , 0.0f };
	const Vector3 UPPER_LEFT = { -110.0f , 230.0f , 0.0f };
	const Vector3 UPPER_RIGHT = { 110.0f , 230.0f , 0.0f };
	const float STAGE_LEFT_POS = -110.0f;
	const float STAGE_RIGHT_POS = 110.0f;
	const float STAGE_LOWER_POS = -90.0f;




	StagePos STAGE_POS[width][heigh];
}

class MinoManager;
class Player;

class Stage : public IGameObject{
public:
	Stage() {};
	~Stage() {};
	bool Start()override;
	void Update()override;
	void Render(RenderContext& rc);
	void SetStagePos();

	float GetStageLeft();
	float GetStageRight();
	float GetStageLower();

	bool MinoNonMoveLower();

	void MinoInfoDelivery(Vector3 pos, int parts);



	MinoManager* m_minoManager = nullptr;
	Player* m_player = nullptr;

	ModelRender m_stageRender;
	FontRender m_stageUpperRightFontRender;
};

