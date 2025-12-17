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
    int answer;
    int remainder = remainderCalc(moveAmount, end);
    int newCurrentPosition = remainder + currentPosition;

    // check if new current position below remainder
    if(newCurrentPosition > end){
        return remainderCalc(newCurrentPosition, end);
    } else {
        return newCurrentPosition;
    }
}

int main(void){
    std::cout << "starting...";
    int answer = moveRight(8, startPos, end);
    std::cout << "New position: " << answer << "\n";
    return 0;
}