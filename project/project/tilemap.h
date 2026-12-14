#pragma once
#include <vector>
#include <iostream>
class tilemap
{
public:
	int updateTilemapHeight(int heightAdded);
	int updateTilemapLength();
	int resetTilemap();
private:
	std::vector<std::vector<wchar_t>> tileMap;
};

