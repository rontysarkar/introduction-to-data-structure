#include<iostream>
using namespace std;

int main()
{
    int n; cin >> n;
    int arr[n];
    for (int i = 0;i < n;i++) {
        cin >> arr[i];
    }
    int count[5] = { 0 };
    for (int i = 0;i < n;i++)
    {
        count[arr[i]]++;
    }
    int carCount = 0;

    carCount = carCount + count[4];
    carCount = carCount + count[3];
    count[1] = count[1] - count[3];
    if (count[2] % 2 == 0)
    {
        carCount = carCount + count[2] / 2;
    }
    else {
        carCount = carCount + count[2] / 2;
        carCount++;
        count[1] -= 2;
    }
    if (count[1] > 0) {
        carCount = carCount + count[1];
    }

    cout << carCount;



    return 0;
}









// #include<iostream>
// using namespace std;

// int main()
// {
//     int n; cin >> n;
//     int arr[n];
//     for (int i = 0;i < n;i++) {
//         cin >> arr[i];
//     }
//     int count[5] = {0};
//     for(int i=0;i<n;i++)
//     {
//         count[arr[i]]++;
//     }
//     int carCount = 0;
//     int extra2 = 0;
//     int extra1 = 0;
//     carCount = carCount + count[4];
//     carCount = carCount + count[3];
//     if(count[2] % 2 == 0){
//         carCount = carCount + count[2]/2;

//     }else{
//         extra2 = 1;
//         carCount = carCount + count[2]/2;
//     }
//     if(count[1] > count[3]){
//         extra1 = count[1] - count[3]; 
//     }
//     if(extra2){
//         carCount++;
//         extra1 = extra1 - 2;
//         extra2 = 0;
//     }
//     if(extra1 > 0){
//         carCount = carCount + extra1;
//     }
//     cout << carCount;




//     return 0;
// }