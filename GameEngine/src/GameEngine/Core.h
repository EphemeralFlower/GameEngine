#pragma once

#ifdef GE_PLATFORM_WINDOWS
	#ifdef GE_BUILD_DLL
		#define GAMEENGINE_API __declspec(dllexport)
	#else
		#define GAMEENGINE_API __declspec(dllimport)
	#endif // GZ_BUILD_DLL
#else
	#error GameEngine only support Windows!
#endif // GE_PLATFORM_WINDOWS
