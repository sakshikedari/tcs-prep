import java.util.*;

public class Main {

    // Mean Function
    static double Mean(ArrayList<Integer> arr, int n) {
        int sum = 0;
        for (int num : arr) {
            sum += num;
        }
        return (double) sum / n;
    }

    // Median Function
    static double Median(ArrayList<Integer> arr, int n) {
        Collections.sort(arr);   // Sort first

        if (n % 2 == 0) {
            return (arr.get(n/2 - 1) + arr.get(n/2)) / 2.0;
        } else {
            return arr.get(n/2);
        }
    }

    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);
        ArrayList<Integer> arr = new ArrayList<>();

        // Take input until EOF
        while (sc.hasNextInt()) {
            arr.add(sc.nextInt());
        }

        int n = arr.size();

        double mean = Mean(arr, n);
        double median = Median(arr, n);

        System.out.println(mean + " " + median);

        sc.close();
    }
}