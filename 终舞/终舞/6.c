#define _CRT_SECURE_NO_WARNINGS

1071
 
#include <stdio.h>
int isLeapYear(int year) {
    return (year % 4 == 0 && year % 100 != 0) || year % 400 == 0;
}
int main() {
    int year, month, day;
    while (scanf("%d-%d-%d", &year, &month, &day) != EOF) {
        int months_days[13] = { 0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
        if (isLeapYear(year)) {
            months_days[2] = 29;
        }
        int sum_days = 0;
        for (int i = 1; i < month; i++) {
            sum_days += months_days[i];
        }
        sum_days += day;
        printf("%d\n", sum_days);
    }
    return 0;
}

1072
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#define MIN(a,b,c) ((a) < (b)? ((a) < (c)? (a) : (c)) : ((b) < (c)? (b) : (c)))
int editDistance(char* str1, char* str2) {
    int len1 = strlen(str1);
    int len2 = strlen(str2);
    int** dp = (int**)malloc((len1 + 1) * sizeof(int*));
    for (int i = 0; i <= len1; i++) {
        dp[i] = (int*)malloc((len2 + 1) * sizeof(int));
    }
    for (int i = 0; i <= len1; i++) {
        dp[i][0] = i;
    }
    for (int j = 0; j <= len2; j++) {
        dp[0][j] = j;
    }
    for (int i = 1; i <= len1; i++) {
        for (int j = 1; j <= len2; j++) {
            int cost = (str1[i - 1] == str2[j - 1]) ? 0 : 1;
            dp[i][j] = MIN(dp[i - 1][j] + 1, dp[i][j - 1] + 1, dp[i - 1][j - 1] + cost);
        }
    }
    int result = dp[len1][len2];
    for (int i = 0; i <= len1; i++) {
        free(dp[i]);
    }
    free(dp);
    return result;
}
int main() {
    char str1[1025];
    char str2[1025];
    while (scanf("%s %s", str1, str2) != EOF) {
        int distance = editDistance(str1, str2);
        printf("%d\n", distance);
    }
    return 0;
}

1075
#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
int absDiff(int a, int b) {
    return (a > b) ? (a - b) : (b - a);
}
int main() {
    int m, n;
    scanf("%d %d", &m, &n);
    int* f = (int*)malloc(m * sizeof(int));
    int* g = (int*)malloc(n * sizeof(int));
    for (int i = 0; i < m; i++) {
        scanf("%d", &f[i]);
    }
    for (int i = 0; i < n; i++) {
        scanf("%d", &g[i]);
    }
    int minDistance = INT_MAX;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            int diff = absDiff(f[i], g[j]);
            if (diff < minDistance) {
                minDistance = diff;
            }
        }
    }
    printf("%d\n", minDistance);
    free(f);
    free(g);
    return 0;
}

1076
#include <stdio.h>
int main() {
    int A, B;
    while (scanf("%d %d", &A, &B) != EOF) {
        printf("%d\n", A + B);
    }
    return 0;
}

1077
#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        int A, B;
        scanf("%d %d", &A, &B);
        printf("%d\n", A + B);
    }
    return 0;
}

1069
#include <stdio.h>
int main() {
    int h;
    while (scanf("%d", &h) && h != 0) {
        for (int i = 1; i <= h / 2 + 1; i++) {
            for (int j = 1; j <= h / 2 + 1 - i; j++) {
                printf(" ");
            }
            for (int k = 1; k <= 2 * i - 1; k++) {
                printf("*");
            }
            printf("\n");
        }
        for (int i = h / 2; i >= 1; i--) {
            for (int j = 1; j <= h / 2 + 1 - i; j++) {
                printf(" ");
            }
            for (int k = 1; k <= 2 * i - 1; k++) {
                printf("*");
            }
            printf("\n");
        }
    }
    return 0;
}

1078
#include <stdio.h>
int main() {
    int A, B;
    while (scanf("%d %d", &A, &B), (A != 0 || B != 0)) {
        printf("%d\n", A + B);
    }
    return 0;
}

1079
#include <stdio.h>
int main() {
    int A, B;
    while (scanf("%d %d", &A, &B), (A != 0 || B != 0)) {
        printf("%d\n", A + B);
        if (A != 0 || B != 0) {
            printf("\n");
        }
    }
    return 0;
}

1088
#include <stdio.h>
int main() {
    int n;
    while (scanf("%d", &n) != EOF) {
        int num, product = 1;
        for (int i = 0; i < n; i++) {
            scanf("%d", &num);
            if (num % 2 != 0) {
                product *= num;
            }
        }
        printf("%d\n", product);
    }
    return 0;
}

1089
#include <stdio.h>
int main() {
    int m, n;
    while (scanf("%d %d", &m, &n) != EOF) {
        int sumEvenSquare = 0;
        int sumOddCube = 0;
        if (m > n) {
            int temp = m;
            m = n;
            n = temp;
        }
        for (int i = m; i <= n; i++) {
            if (i % 2 == 0) {
                sumEvenSquare += i * i;
            }
            else {
                sumOddCube += i * i * i;
            }
        }
        printf("%d %d\n", sumEvenSquare, sumOddCube);
    }
    return 0;
}

1091
#include <stdio.h>
#include <stdlib.h>
#define MAX_LENGTH 1000
int main() {
    char input[MAX_LENGTH];
    while (fgets(input, MAX_LENGTH, stdin) != NULL) {
        for (int i = 0; input[i] != '\0'; i++) {
            if (input[i] == '<') {
                printf("&LT;");
            }
            else if (input[i] == '>') {
                printf("&GT;");
            }
            else if (input[i] == ' ') {
                printf("&SPACE;");
            }
            else if (input[i] == '\t') {
                printf("&TAB;");
            }
            else {
                printf("%c", input[i]);
            }
        }
    }
    return 0;
}

1094
#include <stdio.h>
#include <math.h>
int main() {
    double a, b, c;
    scanf("%lf %lf %lf", &a, &b, &c);
    double delta = b * b - 4 * a * c;
    double x1 = (-b + sqrt(delta)) / (2 * a);
    double x2 = (-b - sqrt(delta)) / (2 * a);
    printf("%.2lf %.2lf\n", x1 >= x2 ? x1 : x2, x1 >= x2 ? x2 : x1);
    return 0;
}

1097
#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    int matrix[100][100];
    int transpose[100][100]; 
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            transpose[j][i] = matrix[i][j];
        }
    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d", transpose[i][j]);
            if (j < n - 1) {
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}

1098
#include <stdio.h>
#include <math.h>
int is_prime(int n) {
    if (n < 2) {
        return 0;
    }
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0) {
            return 0;
        }
    }
    return 1;
}
int main() {
    int count = 0;
    for (int num = 100; num <= 200; num++) {
        if (is_prime(num)) {
            count++;
        }
    }
    printf("%d\n", count);
    for (int num = 100; num <= 200; num++) {
        if (is_prime(num)) {
            printf("%d", num);
            if (num < 200) {
                printf(" ");
            }
        }
    }
    printf("\n");
    return 0;
}

1099
#include <stdio.h>
#include <stdlib.h>
#define MAX_N 100000
void swap(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}
void getInversePermutation(int permutation[], int inverse[], int n) {
    for (int i = 0; i < n; i++) {
        inverse[permutation[i] - 1] = i + 1;
    }
}
int isAmbiguous(int permutation[], int n) {
    int inverse[MAX_N];
    getInversePermutation(permutation, inverse, n);
    for (int i = 0; i < n; i++) {
        if (permutation[i] != inverse[i]) {
            return 0;
        }
    }
    return 1;
}
int main() {
    int n;
    while (scanf("%d", &n) && n != 0) {
        int permutation[MAX_N];
        for (int i = 0; i < n; i++) {
            scanf("%d", &permutation[i]);
        }

        if (isAmbiguous(permutation, n)) {
            printf("ambiguous\n");
        }
        else {
            printf("not ambiguous\n");
        }
    }
    return 0;
}

No.16   1325
#include <stdio.h>
int catalan(int n) {
    int dp[1000];
    dp[0] = dp[1] = 1;
    for (int i = 2; i <= n; i++) {
        dp[i] = 0;
        for (int j = 0; j < i; j++) {
            dp[i] += dp[j] * dp[i - j - 1];
        }
    }
    return dp[n];
}
int main() {
    int n;
    while (scanf("%d", &n) != EOF) {
        printf("%d\n", catalan(n));
    }
    return 0;
}

1326
#include <stdio.h>
#include <string.h>
void deleteDigits(char* num, int s) {
    int len = strlen(num);
    int i, j;
    for (i = 0; i < s; i++) {
        for (j = 0; j < len - 1 && num[j] <= num[j + 1]; j++)
            ;
        for (; j < len - 1; j++)
            num[j] = num[j + 1];
        num[len - 1] = '\0';
        len--;
    }
    while (num[0] == '0' && strlen(num) > 1) {
        for (i = 0; i < strlen(num) - 1; i++)
            num[i] = num[i + 1];
        num[strlen(num) - 1] = '\0';
    }
    printf("%s\n", num);
}
int main() {
    char num[1001];
    int s;
    while (scanf("%s", num) != EOF) {
        scanf("%d", &s);
        deleteDigits(num, s);
    }
    return 0;
}

1328
#include <stdio.h>
#include <math.h>
int main() {
    int a, b, c;
    int case_num = 0;
    while (scanf("%d %d %d", &a, &b, &c) && (a != 0 || b != 0 || c != 0)) {
        case_num++;
        printf("Triangle #%d\n", case_num);
        if (a == -1) {
            if (b <= 0 || c <= 0) {
                printf("Impossible.\n\n");
                continue;
            }
            double result = sqrt(c * c - b * b);
            if (isnan(result)) {
                printf("Impossible.\n\n");
            }
            else if (result <= 0) {
                printf("Impossible.\n\n");
            }
            else {
                printf("a = %.3lf\n\n", result);
            }
        }
        else if (b == -1) {
            if (a <= 0 || c <= 0) {
                printf("Impossible.\n\n");
                continue;
            }
            double result = sqrt(c * c - a * a);
            if (isnan(result)) { 
                printf("Impossible.\n\n");
            }
            else if (result <= 0) {
                printf("Impossible.\n\n");
            }
            else {
                printf("b = %.3lf\n\n", result);
            }
        }
        else if (c == -1) {
            if (a <= 0 || b <= 0) {
                printf("Impossible.\n\n");
                continue;
            }
            double result = sqrt(a * a + b * b);
            if (isnan(result)) { 
                printf("Impossible.\n\n");
            }
            else if (result <= 0) {
                printf("Impossible.\n\n");
            }
            else {
                printf("c = %.3lf\n\n", result);
            }
        }
    }
    return 0;
}

1397
#include <stdio.h>
#include <string.h>
int main() {
    char str[80];
    scanf("%s", str);
    int len = strlen(str);
    for (int i = 0; i < len; i++) {
        if (str[i] >= 'A' && str[i] <= 'Z') {
            str[i] += 32;
        }
        else if (str[i] >= 'a' && str[i] <= 'z') {
            str[i] -= 32; 
        }
    }
    printf("%s\n", str);
    return 0;
}

No.20  1395
#include <stdio.h>
int gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}
int main() {
    long long a, b;
    while (scanf("%lld%lld", &a, &b) != EOF) {
        int divisor = gcd(a, b);
        a /= divisor;
        b /= divisor;
        if (a == b) {
            printf("1\n");
        }
        else {
            printf("%lld/%lld\n", a, b);
        }
    }
    return 0;
}

 21  1390
#include <stdio.h>
#include <math.h>
int maxProduct(int arr[], int n, int m) {
    int max = -99999999; 
    for (int i = 0; i < (1 << n); i++) { 
        int count = 0;
        int product = 1;
        for (int j = 0; j < n; j++) {
            if (i & (1 << j)) { 
                count++;
                product *= arr[j];
            }
        }
        if (count >= m) { 
            if (product > max) {
                max = product;
            }
        }
    }
    return max;
}
int main() {
    int n;
    while (scanf("%d", &n) != EOF) {
        int arr[20];
        for (int i = 0; i < n; i++) {
            scanf("%d", &arr[i]);
        }
        int max = maxProduct(arr, n, 2);
        printf("%d\n", max);
    }
    return 0;
}

t22.1301
#include <stdio.h>
#include <string.h>
#define MAX_STUDENTS 1000
#define MAX_NAME_LENGTH 20
typedef struct Student {
    char name[MAX_NAME_LENGTH];
    int height;
    int money;
} Student;
int main() {
    int n;
    scanf("%d", &n); 

    Student students[MAX_STUDENTS];
    int suxiaoIndex = -1; 
    for (int i = 0; i < n; i++) {
        scanf("%s %d %d", students[i].name, &students[i].height, &students[i].money);
        if (strcmp(students[i].name, "Suxiao") == 0) {
            suxiaoIndex = i;
        }
    }
    if (suxiaoIndex == -1) {
        printf("未找到Suxiao的信息，请检查输入数据！\n");
        return 0;
    }
    int suxiaoHeightRank = 0;
    int suxiaoMoneyRank = 0;
    for (int i = 0; i < n; i++) {
        if (i == suxiaoIndex) {
            continue;
        }
        if (students[i].height > students[suxiaoIndex].height) {
            suxiaoHeightRank++;
        }
        if (students[i].money > students[suxiaoIndex].money) {
            suxiaoMoneyRank++;
        }
    }
    if (suxiaoHeightRank < suxiaoMoneyRank) {
        printf("HEIGHT\n");
    }
    else if (suxiaoHeightRank > suxiaoMoneyRank) {
        printf("MONEY\n");
    }
    else {
        printf("EQ\n");
    }
    return 0;
}

T23.1419
#include <stdio.h>
#include <stdlib.h>
#include <math.h>
int main() {
    int nums[10];
    for (int i = 0; i < 10; i++) {
        scanf("%d", &nums[i]);
    }
    int minIndex = 0;  
    int minAbs = abs(nums[0]);  
    for (int i = 1; i < 10; i++) {
        int currentAbs = abs(nums[i]);
        if (currentAbs < minAbs) {
            minAbs = currentAbs;
            minIndex = i;
        }
    }
    int temp = nums[minIndex];
    nums[minIndex] = nums[9];
    nums[9] = temp;
    for (int i = 0; i < 10; i++) {
        printf("%d ", nums[i]);
    }
    printf("\n");
    return 0;
}

T24.1420
#include <stdio.h>
#include <math.h>
double fact(int n) {
    double result = 1;
    for (int i = 1; i <= n; i++) {
        result *= i;
    }
    return result;
}
double mypow(double x, int n) {
    double result = 1;
    for (int i = 0; i < n; i++) {
        result *= x;
    }
    return result;
}
int main() {
    double x;
    int n;
    scanf("%lf %d", &x, &n);

    double sum = 0;
    for (int i = 1; i <= n; i++) {
        double term = mypow(x, i) / fact(i);
        if (i % 2 == 0) {
            term *= -1;
        }
        sum += term;
    }
    printf("%.4lf\n", sum);
    return 0;
}

T25.1421
#include <stdio.h>
#include <math.h>
int main() {
    double x;
    scanf("%lf", &x);
    double result;
    if (x < 0) {
        result = -x;
    }
    else if (x < 2)
        result = sqrt(x+1);
    else if (x < 4)
        result = pow(x + 2, 5);
    else
        result = 2 * x + 5;
    printf("%.2lf\n", result);
    return 0;
}

T26.1423
#include <stdio.h>
#include <stdlib.h>
#include <math.h>
int main() {
    int n;
    scanf("%d", &n);
    int matrix[100][100];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }
    int maxAbs = abs(matrix[0][0]);
    int maxRow = 0;
    int maxCol = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            int currentAbs = abs(matrix[i][j]);
            if (currentAbs > maxAbs) {
                maxAbs = currentAbs;
                maxRow = i;
                maxCol = j;
            }
        }
    }
    printf("%d %d %d\n", maxAbs, maxRow + 1, maxCol + 1);
    return 0;
}

T27.1424
#include <stdio.h>
int main() {
    int excellent = 0;  
    int passed = 0;  
    int failed = 0;  
    int score;
    while (scanf("%d", &score) && score > 0) {
        if (score >= 85) {
            excellent++;
        }
        else if (score >= 60) {
            passed++;
        }
        else {
            failed++;
        }
    }
    printf(">=85:%d\n", excellent);
    printf("60-84:%d\n", passed);
    printf("<60:%d\n", failed);
    return 0;
}

T28.1425
#include <stdio.h>
double fact(int k) {
    double result = 1;
    for (int i = 1; i <= k; i++) {
        result *= i;
    }
    return result;
}
int main() {
    int n;
    scanf("%d", &n);
    double sum = 0;
    for (int i = 1; i <= n; i++) {
        sum += 1.0 / fact(i);
    }
    printf("sum=%.5lf\n", sum);
    return 0;
}

T29.1427
#include <stdio.h>
#include <string.h>
int main() {
    int count = 0;
    char s[100] = { 0 };
    while (gets(s)!=NULL)
    {
        int len = strlen(s);
        for (int i = 0; i < len; i++)
        {
            if (s[i] == '$')
                count++;
        }
    }
    printf("%d\n", count);
    return 0;
}

T30.1428
#include <stdio.h>
int main() {
    int n;
    while (scanf("%d", &n) != EOF) {
        int sum = 0;  
        int num;
        for (int i = 0; i < n; i++) {
            scanf("%d", &num);
            if (num % 2 == 0) {
                sum += num;
            }
        }
        printf("%d\n", sum);
    }
    return 0;
}