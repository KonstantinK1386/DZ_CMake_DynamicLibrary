#pragma once

#ifdef DYNAMICLIBRARY_EXPORTS
#define DYNAMICLIBRARY_APP __declspec(dllexport)
#else
#define DYNAMICLIBRARY_APP __declspec(dllimport)
#endif

class DYNAMICLIBRARY_APP Leaver {
public:
	std::string leave(std::string Name);
};