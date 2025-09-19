#include <iostream>
using namespace std;

int sumOfMultiples(int n) {
        int sum = 0;
        for(int i=1;i<=n;i++){
            if(i % 3 == 0 || i%5 == 0 || i% 7 == 0){
                sum += i;
            }
        }
        return sum;
    }

// ১ থেকে n পর্যন্ত k এর গুণিতকগুলোর যোগফল
long long sumDivisibleBy(int k, int n) {
    long long m = n / k; // কতগুলো k এর গুণিতক আছে
    return k * m * (m + 1) / 2;
}

// long long sumOfMultiples(int n) {
//     long long A = sumDivisibleBy(3, n);
//     long long B = sumDivisibleBy(5, n);
//     long long C = sumDivisibleBy(7, n);
//     long long AB = sumDivisibleBy(15, n); // LCM(3,5)
//     long long AC = sumDivisibleBy(21, n); // LCM(3,7)
//     long long BC = sumDivisibleBy(35, n); // LCM(5,7)
//     long long ABC = sumDivisibleBy(105, n); // LCM(3,5,7)

//     return A + B + C - AB - AC - BC + ABC;
// }

int main() {
    int n;
    cin >> n;
    // cout << sumOfMultiples(n) << endl;
    // cout << sumDivisibleBy(3,9)<<endl;
    // cout << sumDivisibleBy(5,9)<<endl;
    // cout << sumDivisibleBy(7,9  )<<endl;
    cout << sumOfMultiples(30);

    return 0;
}
