#include "GameState.h"

using namespace FirstEngine;
using namespace FirstEngine::Graphics;
using namespace FirstEngine::Input;

void GameState::Initialize()
{
	mCamera.SetPosition({ 0.0f,1.0f,-3.0f });
	mCamera.SetLookAt({ 0.0f,0.0f,0.0f });
}
void GameState::Terminate() 
{

}
void GameState::Update(float deltaTime) 
{
	UpdateCamera(deltaTime);
}
void GameState::Render() 
{

}
enum class Shape
{
	None,
	AABB,
	AABBFilled,
	Sphere,
	GroundPlane,
	GroundCircle,
	Transform
};

const char* gShapeNames[] =
{
	"None"
	"AABB"
	"AABBFilled"
	"Sphere"
	"GroundPlane"
	"GroundCircle"
	"Transform"
};
Shape gCurrentShape = Shape::None;
void GameState::DebugUI() 
{
	ImGui::Begin("Debug",nullptr,ImGuiWindowFlags_AlwaysAutoResize);

	int currentShape = (int)gCurrentShape;
	if (ImGui::Combo("Shape", &currentShape, gShapeNames, std::size(gShapeNames)))
	{
		gCurrentShape = (Shape)currentShape;
	}
	if (gCurrentShape == Shape::GroundPlane)
	{
		ImGui::DragFloat("Size",,)
	}
	ImGui::End();

	switch (gCurrentShape)
	{
	case Shape::None:
		break;
	case Shape::AABB:
	{
		SimpleDraw::AddAABB({ -2.0f,-2.0f,-2.0f }, { 2.0f,2.0f,2.0f }, Colors::Red);
	}
		break;
	case Shape::AABBFilled:
	{
		SimpleDraw::AddFilledAABB({ -2.0f,-2.0f,-2.0f }, { 2.0f,2.0f,2.0f }, Colors::Red);
	}
		break;
	case Shape::Sphere:
	{
		SimpleDraw::AddSphere(30, 30, 1.0f, Colors::Teal);
	}
		break;
	case Shape::GroundPlane:
	{
		SimpleDraw::AddGroundPlane(10.0f, Colors::White);
	}
		break;
	case Shape::GroundCircle:
	{
		SimpleDraw::AddGroundCircle(30, 1.0f, Colors::Aqua);
	}
		break;
	case Shape::Transform:
	{
		SimpleDraw::AddTransform(Math::Matrix4::Identity);
	}
		break;
	default:
		break;
	}

}
void GameState::UpdateCamera(float deltaTime)
{
	InputSystem* input = InputSystem::Get();
	const float moveSpeed = (input->IsKeyDown(KeyCode::LSHIFT)) ? 10.0f : 1.0f;
	const float turnSpeed = 1.0f;
	if (input->IsKeyDown(KeyCode::W))
	{
		mCamera.Walk(moveSpeed * deltaTime);
	}
	if (input->IsKeyDown(KeyCode::S))
	{
		mCamera.Walk(-moveSpeed * deltaTime);
	}
	if (input->IsKeyDown(KeyCode::D))
	{
		mCamera.Strafe(moveSpeed * deltaTime);
	}
	else if (input->IsKeyDown(KeyCode::A))
	{
		mCamera.Strafe(-moveSpeed * deltaTime);
	}
	if (input->IsKeyDown(KeyCode::E))
	{
		mCamera.Rise(moveSpeed * deltaTime);
	}
	else if (input->IsKeyDown(KeyCode::Q))
	{
		mCamera.Rise(-moveSpeed * deltaTime);
	}
	if (input->IsMouseDown(MouseButton::RBUTTON))
	{
		mCamera.Yaw(input->GetMouseMoveX() * turnSpeed * deltaTime);
		mCamera.Pitch(input->GetMouseMoveY() * turnSpeed * deltaTime);
	}
}