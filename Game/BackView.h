#pragma once
class BackView : public IGameObject
{
public:
	BackView();
	~BackView();
	bool Start()override;
	void Render(RenderContext& rc)override;

	SpriteRender m_spriteRender;
};

