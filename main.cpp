#include <iostream>
#include <string>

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

int main(void){
    std::cout << "starting...\n";
    int answer = moveRight(8, startPos, end);
    std::cout << "New position: " << answer << "\n";
    return 0;
}