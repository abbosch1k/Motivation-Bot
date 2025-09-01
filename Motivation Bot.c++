#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    string quotes[] = {
        "Keep going!",
        "Never give up!",
        "You can do it!",
        "Success is near!"
    };
    srand(time(0));
    cout << quotes[rand()%4] << "\n";
}
