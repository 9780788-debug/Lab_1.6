#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int main(){
    vector<int> A = {12, 5, 23, 7, 2, 18};
    int min_value = A[0];
    for (int i = 0; i < A.size(); ++i){
        int number = A[i];
        if (number < min_value){
            min_value = number;
        }
    }
    cout << "Мінімальне значення: " << min_value << endl;

    vector<int> B = {12, 5, -5, 666, 7, -10, 2}; 
    int max_value_found = 0;
    int max_index = -1;       
    for (int i = 0; i < A.size(); ++i){
        int number = B[i];
        if (number > 0 && number > max_value_found) 
        {
            max_value_found = number; 
            max_index = i;            
        }
    }
    if (max_index != -1){
        cout << "Індекс найбільшого додатного елемента: " << max_index << endl;
        cout << "(Його значення: " << max_value_found << ")" << endl;
    } 
    else{
        cout << "Додатних елементів у послідовності не знайдено." << endl;
    }

    vector<int> С = {12, 5, 23, 7, 2, 18, 11};
    int P = 10; 
    int min_greater_than_P = INT_MAX;
    for (int number : С) 
    {
        if (number > P && number < min_greater_than_P) 
            min_greater_than_P = number;
    }
    
    if (min_greater_than_P == INT_MAX) 
        cout << "Значення, більшого за " << P << ", не знайдено." << endl;
    else 
    {
        cout << "Мінімальне значення, що більше за " << P << ": ";
        cout << min_greater_than_P << endl;
    }

    return 0;
}

