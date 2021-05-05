
// bs ek step solve krni hai baki apne app solve ho jayega
// kaha par rukna hai pta hona chahiye (base case)
// jab ghar pahuch jana tab rukna

#include <iostream>
using namespace std;

int fact(int n)
{
    // base case (mandatory return)

    if (n == 1)
    {
        return 1;
    }


    int smallProb = n;
    cout << "\nsmallProb : " << smallProb;
    int bigProb = smallProb * fact(n - 1);
    // return n * fact(n-1);
    cout << "\nbigProb : " << bigProb;

    return bigProb;
}

int main()
{
    // function calling itself directly or indirectly called Recursion

    // Recursion (mandatory need) :
    // 1. Base case : where it stops (must have return value)
    // 2. Recursive relation  : what is processing

    // 3. Processing Part (can print or other process)

    // Basic Code for Factorial of any number :

    int num;
    cout << "Enter Number : ";
    cin >> num;
    int ans = fact(num);
    cout << "Factorial of " << num << " is : " << ans << endl;

    // 1. Tall Recursion
    // function having 1. baseCase 2. Processing 3. recursiveRelation

    // 2. Head Recursion
    // function having 1. BaseCase 2. recursiveRelation 3. Processing

    return 0;
}
