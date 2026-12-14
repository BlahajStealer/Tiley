#include "FileSystem.h"

int FileSystem::createFile(std::string name) {
	std::string fileName = name + ".til";
	std::fstream openFile(fileName, std::ios::in | std::ios::out | std::ios::app);
	if (!openFile.is_open()) {
		std::cout << "ERR1"; //File failed to open
		std::cout << fileName;
		return 1;
	}
	currentFile = std::move(openFile);
	return 0;
}
int FileSystem::openFile(std::string name) {
	return createFile(name);

}
int FileSystem::saveFile() {
	for (int i = 0; i < 1; i++) {
		for (int f = 0; f < 1; f++) {
			//save
		}
	}
	closeFile();
}
