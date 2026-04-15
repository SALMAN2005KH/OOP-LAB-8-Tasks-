#include <iostream>
using namespace std;

class BallsFaced;

class Runs 
{
private:
    float runsScored;

public:
    Runs(float r) {
        runsScored = r;
    }

    friend float calculateStrikeRate(Runs, BallsFaced);
};

class BallsFaced 
{
private:
    float ballsPlayed;

public:
    BallsFaced(float b) {
        ballsPlayed = b;
    }

    friend float calculateStrikeRate(Runs, BallsFaced);
};

float calculateStrikeRate(Runs r, BallsFaced b) {
    return (r.runsScored / b.ballsPlayed) * 100;
}

int main() {
    Runs runsObject(85);
    BallsFaced ballsObject(60);

    float strikeRate = calculateStrikeRate(runsObject, ballsObject);

    cout << "Strike Rate : " << strikeRate << endl;
 
    return 0;
}