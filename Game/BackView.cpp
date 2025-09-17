#include "stdafx.h"
#include "BackView.h"

BackView::BackView()
{

}

BackView::~BackView()
{

}

bool BackView::Start()
{
	m_spriteRender.Init("Assets/sprite/BackView.dds" , 1920.0f , 1080.0f);
	return true;
}

void BackView::Render(RenderContext& rc)
{
	m_spriteRender.Draw(rc);
}
