
#include <iostream>
#include <time.h>
#include <stdlib.h>

#include "Dungeon.h"


using namespace std;

int main()
{
    srand(time(NULL));
    Dungeon Test(75,75);
    Test.Generate();
    Test.Display();

    char d;
    cin>>d;

    return 0;
}
