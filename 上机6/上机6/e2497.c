//#include <stdio.h>
//#include <math.h>
//double solve(double a, int b, double c) {
//    double low = 0.0, high = 1.0, mid, error = 0.0000001;
//    while (high - low > error) {
//        mid = (low + high) / 2.0;
//        double balance = a * pow(1 + mid, b) - c * (pow(1 + mid, b) - 1) / mid;
//        if (balance > 0) {
//            high = mid;
//        }
//        else {
//            low = mid;
//        }
//    }
//    return low * 100;
//}
//int main()
//{
//    double sum, ave, rate;
//    int month;
//    scanf_s("%lf  %d  %lf", &sum, &month, &ave);
//       rate = solve(sum, month, ave);
//    printf("%.3lf%%", rate);
//    return 0;
//}