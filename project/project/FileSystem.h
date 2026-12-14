#pragma once
#include <filesystem>
#include <iostream>
#include <fstream>
class FileSystem
{
public: 
	int createFile(std::string name); //Filename.til
	int closeFile() {
		currentFile.close();
	}
	int openFile(std::string name);

private:
	int saveFile();
	std::fstream currentFile;

};

