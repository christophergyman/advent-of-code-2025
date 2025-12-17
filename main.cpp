#include <iostream>
#include <string>
#include <fstream>

// env variables
int start = 0;
int startPos= 50;
int end = 99;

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
int readAndTurnElfDocument(std::string documentLocation, int currentPos, int end){
    int answerCounter = 0;
    std::string myText;
    std::ifstream MyReadFile(documentLocation);
    while (getline (MyReadFile, myText)) {
        char direction = myText[0];
        std::string amountStr = myText.substr(1);
        int turnAmount = std::stoi(amountStr);
        //std::cout << "Direction: " << direction << " TurnAmount: " << turnAmount << " \n";

        if(direction == 'R'){
            currentPos = moveRight(turnAmount, currentPos, end);
            if (currentPos == 0){answerCounter++;}
        } else {
            currentPos = moveLeft(turnAmount, currentPos, end);
            if (currentPos == 0){answerCounter++;}
        }

    }
    MyReadFile.close();
    return answerCounter;
}


int main(void){
    std::cout << "starting...\n";
    int currentPosition = startPos;

    std::string documentLocation = "src/day1/input.txt";
    int answer = readAndTurnElfDocument(documentLocation, currentPosition, end);
    std::cout << "Final position: " << answer << "\n";

    return 0;
}