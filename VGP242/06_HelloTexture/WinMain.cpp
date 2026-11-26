#include <FirstEngine/Inc/FirstEngine.h>
#include "DoColorState.h"

int WINAPI WinMain(HINSTANCE instance, HINSTANCE, LPSTR, int)
{
	FirstEngine::AppConfig config;
	config.appName = L"Hello Texture";

	FirstEngine::App& myApp = FirstEngine::MainApp();

	myApp.AddState<DoColorState>("DoColorState");
	myApp.Run(config);


	return 0;
}