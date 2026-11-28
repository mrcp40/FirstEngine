#pragma once
#include <FirstEngine/Inc/FirstEngine.h>

class GameState :public FirstEngine::AppState
{
public:
	void Initialize()override;
	void Terminate() override;
	void Update(float deltaTime) override;
	void Render() override;
	void DebugUI() override;
private:
	void UpdateCamera(float deltaTime);

	FirstEngine::Graphics::Camera mCamera;
};