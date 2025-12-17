#include <iostream>
#include <string>
#include <fstream>
#include <vector>

// env variables
int start = 0;
int startPos= 4;
int end = 7;

int remainderCalc(int input, int end){
    int remainder = input % end;
    return remainder;
}

int moveRight(int moveAmount, int currentPosition, int end){
    // calculate new current position
    int remainder = remainderCalc(moveAmount, end);
    int newCurrentPosition = remainder + currentPosition;

    // check if new current position below remainder
    if(newCurrentPosition > end){
        return remainderCalc(newCurrentPosition, end);
    } else {
        return newCurrentPosition;
    }
}

int moveLeft(int moveAmount, int currentPosition, int end){
    // calculate new current position
    int remainder = remainderCalc(moveAmount, end);
    int newCurrentPosition = currentPosition - remainder;

    // make negative number positive again
    if(newCurrentPosition < start){
        newCurrentPosition = newCurrentPosition + 99;
    }
    return 0;
}

// code that reads text file into array
void readAndTurnElfDocument(std::string documentLocation){
    std::string myText;
    std::ifstream MyReadFile(documentLocation);
    while (getline (MyReadFile, myText)) {
        std::cout << myText << "\n";
    }
    MyReadFile.close();
}


int main(void){
    std::cout << "starting...\n";

    std::string documentLocation = "src/day1/input.txt";
    readAndTurnElfDocument(documentLocation);

    return 0;
}