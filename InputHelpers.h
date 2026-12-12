#pragma once
#ifndef INPUT_HELPERS_H
#define INPUT_HELPERS_H

#include <string>

void printMenu();
void clearInputBuffer();
int readInt(const std::string& prompt);
double readGpa(const std::string& prompt);
std::string readNonEmptyLine(const std::string& prompt);

#endif