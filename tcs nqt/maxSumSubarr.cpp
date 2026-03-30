#include<iostream>
#include<vector>
#include<climits>

using namespace std;

int main(){

    vector<int> arr;

    int x;
    while(cin >> x){
        arr.push_back(x);
    }

    int maxSum = INT_MIN;   
    int sum = 0;

    for(int i = 0; i < arr.size(); i++){
        sum += arr[i];

        maxSum = max(maxSum, sum);

        if(sum < 0){
            sum = 0;
        }
    }

    cout << maxSum;
}

/*
import java.util.*;

public class Main {

    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);
        ArrayList<Integer> arr = new ArrayList<>();

        // Take input until EOF (like while(cin >> x) in C++)
        while (sc.hasNextInt()) {
            arr.add(sc.nextInt());
        }

        int maxSum = Integer.MIN_VALUE;   // Same as INT_MIN
        int sum = 0;

        for (int i = 0; i < arr.size(); i++) {
            sum += arr.get(i);

            maxSum = Math.max(maxSum, sum);

            if (sum < 0) {
                sum = 0;
            }
        }

        System.out.println(maxSum);

        sc.close();
    }
}
*/