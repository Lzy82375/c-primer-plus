//第三章第二题
 #include<stdio.h>
 int main()
 {
     int ascll_value;
     printf("请输入一个ascll码值");
     scanf("%d",&ascll_value);
     printf("这个字符是：%c",ascll_value);
     return 0;
 }
//第三章第四题

 #include<stdio.h>
 int main()
 {
   float n;
   printf("请输入一个浮点数");
   scanf("%f",&n);
   printf("n=%f\n",n);
   printf("n=%e\n",n);
   return 0;
 }

//第四章第二题
// #include<stdio.h>
// #include<string.h>
// int main()
// {
//    char first_name[100];
//    char last_name[100];
//    printf("请输入一个姓");
//    scanf("%s",first_name);t
//    printf("请输入一个名");
//    scanf("%s",last_name);
//    char full_name[100];
//    sprintf(full_name,"\"%s %s\"",first_name,last_name);
//    printf("a. %s\n",full_name);
//    printf("b. %20s\n",full_name);
//    printf("c. %-20s\n",full_name);
//    int name_length=strlen(full_name);
//    printf("d. %*s\n",name_length+3,full_name);
//    return 0;
// }

//第四章第三题


// #include<stdio.h>
// int main()
// {
//      float n;
//     printf("请输入一个浮点数");
//     scanf("%f",&n);
//     printf("小数计数法：%.1f\n",n);
//     printf("指数计数法：%.1e\n",n);
//      return 0;
// }
  

//第五章第一题
// #include<stdio.h>
// #define n 60
// int main()
// {
//     int minutes;
//     printf("请输入一个分钟值");
//     scanf("%d",&minutes);
//     int hour,remaining_minutes;
//    while(minutes!=0){
//      hour=minutes/60;
//      remaining_minutes=minutes%60;
//      printf("%d小时%d分钟",hour,remaining_minutes);
//     printf("请再次输入一个分钟值");
//     scanf("%d",&minutes);
//    }
//     return 0;
// }

//第五章第二题
// #include<stdio.h>
// int main()
// {
//   int n;
//   printf("请输入一个整数");
//   scanf("%d",&n);
//   int i;
//   for(i=n;i<=n+10;i++){
//     if(i==n+10){
//         printf("%d",i);
//         break;
//     }
//     printf("%d ",i);
    
//   }
// return 0;
// }


//第六章第一题
// #include<stdio.h>
// int main()
// {
//    char arr[100];
//    int i;
//    for(i=97;i<123;i++){
//     printf("%c ",i);
//  }
//  return 0;
// }

//第六章第二题
// #include<stdio.h>
// int main()
// {
//   int i=1;
//   int j=1;
// for(i=1;i<=5;i++){
//     for(j=1;j<=i;j++){
//         printf("$");
//     }
//     printf("\n");
// }
// return 0;
// }


//第七章第三题
// #include<stdio.h>
// int main()
// {
//    int n;
//    printf("请输入一个整数");
//    scanf("%d",&n);
//    int even_count=0;
//    int even_sum=0;
//    int odd_count=0;
//    int odd_sum=0;
//    while(scanf("%d",&n)==1 && n!=0){
//     if(n%2==0){
//      even_count++;
//      even_sum+=n;
//     }else{
//         odd_count++;
//         odd_sum+=n;
//     }
//    }
//    printf("\n偶数个数: %d,平均值:%.2f\n",even_count,even_count>0?(float)even_sum/even_count:0);
//    printf("\n奇数个数: %d,平均值:%.2f\n",odd_count,odd_count>0?(float)odd_sum/odd_count :0);  
//   return 0;
// }


//第七章第九题
// #include<stdio.h>
// int main()
// {
//    int number;
//    printf("请输入一个数");
//    scanf("%d",&number);
//    if(number<=0){
//     printf("输入不符合要求");
//     return 1;
//    }
//  int i,j,isprime;
//  for(i=2;i<=number;i++){
//     isprime=1;
//     for(j=2;j*j<=i;j++){
//         if(i%j==0){
//             isprime=0;
//             break;
//         }
//     }
//     if(isprime){
//         printf("%d ",i);
//     }
//  }
// printf("\n");
// return 0;
// }


//第八章第一题
// #include<stdio.h>
// int main()
// {
//   int ch;
//   long count=0;
//   printf("请输入字符(ctrl+D)结束输入:\n");
//   while((ch=getchar()) != EOF){
//     count++;
//   }
//  printf("总共输入%ld个字符",count);
//  return 0;
// }

//第八章第五题
//  #include <stdio.h>

// int main() {
//     int guess;
//     int low = 1, high = 100;
//     char response;
    
//     printf("请想一个1到100之间的数字，我会尝试猜出来。\n");
//     printf("我猜完后，请告诉我：\n");
//     printf("'b' = 猜大了\n's' = 猜小了\n'c' = 猜对了\n\n");
    
//     do {
//         guess = (low + high) / 2;
//         printf("我猜是: %d\n", guess);
//         printf("这个数字是(b)大了、(s)小了，还是(c)正确？ ");
//         scanf(" %c", &response);
//         if (response == 'b' || response == 'B') {
//             high = guess - 1;  
//         } else if (response == 's' || response == 'S') {
//             low = guess + 1;   
//         } else if (response == 'c' || response == 'C') {
//             printf("太好了！我猜对了！\n");
//             break;
//         } else {
//             printf("请输入 'b', 's' 或 'c'。\n");
//             continue;  
//         }
//         if (low > high) {
//             printf("你肯定在欺骗我！游戏结束。\n");
//             break;
//         }
        
//     } while (1);
    
//     return 0;
// }


//第九章第一题
// #include<stdio.h>
// double min(double x,double y);
// int main(){
//   double num1,num2;
//   printf("函数测试程序");
//   printf("请输入两个浮点数");
//   scanf("%lf %lf",&num1,&num2);
//   printf("min(%.2f,%.2f)=%.2f\n",num1,num2,min(num1,num2));
//   return 0;
// }
// double min(double x,double y){
//   if(x<y){
//     return x;
//   }else{
//     return y;
//   }
// }

//第九章第六题
// #include<stdio.h>
// void sort_three(double *i,double *j,double *k);
// int main()
// { 
//     double x=2.3;
//     double y=3.3,z=3.4;
//     printf("排序前:%.2f %.2f %.2f\n",x,y,z);
//      sort_three(&x,&y,&z);
//     printf("排序后：%.2f %.2f %.2f\n",x,y,z);
//     printf("(最小值在x,中间值在y,最大值在z)\n");
//    return 0;
// }
// void sort_three(double *i,double *j,double *k){
//      double temp;
//    if(*i>*j){
//      temp=*i;
//      *i=*j;
//      *j=temp;
//    } 
//   if(*j>*k){
//     temp=*k;
//     *k=*j;
//     *j=temp;
//   }
//   if(*i>*k){
//     temp=*k;
//     *k=*i;
//     *i=temp;
//   }
// }

//第十章第三题
// #include<stdio.h>
// int find_max(int ret[],int size);
// int main()
// {
//    int n;
//    printf("请输入一个数字");
//    scanf("%d",&n);
//    int arr[n];
//    printf("请输入数组中数字");
//    for(int i=0;i<n;i++){
//     scanf("%d",&arr[i]);
//    }
//   printf("最大数为%d",find_max(arr,n));
//   return 0;
// }
// find_max(int ret[],int size){
//      int max;
//      max=ret[0];
//      int i;
//      for(i=1;i<size;i++){
//         if(ret[i]>max){
//             max=ret[i];
//         }
//      }
//      return max;
// }

//第十章第六题
//  #include<stdio.h>
// void reverse_function(double ret[], int size);
// int main()
// {
//     int n;
//     printf("请输入数组的长度: ");
//     scanf("%d", &n);
//     double arr[n];
//     int i;
//     printf("请输入%d个数字作为数组元素: ", n);
//     for(i = 0; i < n; i++) {
//         scanf("%lf", &arr[i]);
//     }
//     printf("倒序前的数组: ");
//     for(i = 0; i < n; i++) {
//         printf("%.2f ", arr[i]);  
//     }
//     printf("\n");
//     reverse_function(arr, n);
//     printf("倒序后的数组: ");
//     for(i = 0; i < n; i++) {
//         printf("%.2f ", arr[i]);
//     }
//     printf("\n");
    
//     return 0;
// }

// void reverse_function(double ret[], int size)
// {
//     double temp;
//     int i, j;
    
//     for(i = 0; i < size / 2; i++) {
//         j = size - 1 - i;  
//         temp = ret[i];
//         ret[i] = ret[j];
//         ret[j] = temp;
//     }
// }


//第十一章第十二题
// #include<stdio.h>
// #include<ctype.h>
// #include<stdbool.h>
// int main()
// {
// int ch;
// int word_count=0;
// int upper_count=0;
// int lower_count=0;
// int digit_count=0;
// int punct_count=0;
// int other_count=0;
// bool in_word=false;
// printf("=== 字符类型统计程序 ===\n");
//     printf("请输入文本（按 Ctrl+D 结束输入）:\n");
//     printf("----------------------------------------\n");
    
//     while ((ch = getchar()) != EOF) {
//         if (isupper(ch)) {
//             upper_count++;
//         } else if (islower(ch)) {
//             lower_count++;
//         } else if (isdigit(ch)) {
//             digit_count++;
//         } else if (ispunct(ch)) {
//             punct_count++;
//         } else {
//             other_count++;  
//         }
//         if (isalnum(ch)) {
//             if (!in_word) {
//                 word_count++;
//                 in_word = true;
//             }
//         } else {
//             in_word = false;
//         }
        
//         putchar(ch);  
//     }
//     int total_chars = upper_count + lower_count + digit_count + punct_count + other_count;
//     printf("\n----------------------------------------\n");
//     printf("=== 统计结果 ===\n");
//     printf("总字符数: %d\n", total_chars);
//     printf("单词数: %d\n", word_count);
//     printf("大写字母: %d\n", upper_count);
//     printf("小写字母: %d\n", lower_count);
//     printf("数字字符: %d\n", digit_count);
//     printf("标点符号: %d\n", punct_count);
//     printf("其他字符: %d (空格、换行、制表符等)\n", other_count);
//     return 0;
// }

//第十一章第十三题
//  #include<stdio.h>
//  int main(int argc,char *argv[])
//  {
//   if(argc<=1){
//      printf("示例：%s see you later",argv[0]);
//      return 1;
//   }
//   printf("原始顺序:");
//   for(int i=1;i<argc;i++){
//      printf("%s ",argv[i]);
//   }
//  printf("\n");
//  printf("反序显示：");
//  for(int i=argc-1;i>=1;i--){
//      printf("%s",argv[i]);
//      if(i>1){
//          printf(" ");
//      }
//  }
//  printf("\n");
//   return 0;
//  }


//第十二章第四题

// #include <stdio.h>
// int call_count();

// int main() {
//     printf("=== 函数调用次数统计 ===\n");
//     for (int i = 0; i < 5; i++) {
//         printf("第 %d 次调用: 函数已被调用 %d 次\n", i + 1, call_count());
//     }
//     printf("再次调用: 函数已被调用 %d 次\n", call_count());
//     printf("最后调用: 函数已被调用 %d 次\n", call_count());
    
//     return 0;
// }
// int call_count() {
//     static int count = 0;  
//     count++;
//     return count;
// }

//第十二章第五题
// #include <stdio.h>
// #include <stdlib.h>
// #include <time.h>

// #define SIZE 100

// int main() {
//     int numbers[SIZE];
    
//     srand(time(NULL));
//     printf("生成100个1~10的随机数:\n");
//     for (int i = 0; i < SIZE; i++) {
//         numbers[i] = rand() % 10 + 1;
//     }
//     for (int i = 0; i < SIZE - 1; i++) {
//         for (int j = 0; j < SIZE - 1 - i; j++) {
//             if (numbers[j] < numbers[j + 1]) {
//                 int temp = numbers[j];
//                 numbers[j] = numbers[j + 1];
//                 numbers[j + 1] = temp;
//             }
//         }
//     }
//     printf("降序排列结果:\n");
//     for (int i = 0; i < SIZE; i++) {
//         printf("%2d", numbers[i]);
//         if ((i + 1) % 10 == 0) {
//           printf("\n");
//     }    else {
//         printf(" ");
//     }
       
//     }
//     return 0;
// }


//第十三章第四题

// #include <stdio.h>
// #include <stdlib.h>

// int main(int argc, char *argv[])
// {
//     FILE *fp;
//     int i;
//     char ch;
//     if (argc < 2)
//     {
//         fprintf(stderr, "用法: %s 文件1 [文件2 ...]\n", argv[0]);
//         exit(EXIT_FAILURE);
//     }
//     for (i = 1; i < argc; i++)
//     {
//         if ((fp = fopen(argv[i], "r")) == NULL)
//         {
//             fprintf(stderr, "无法打开文件: %s\n", argv[i]);
//             continue; 
//         }
//         printf("=== 文件: %s ===\n", argv[i]);
//         while ((ch = getc(fp)) != EOF)
//             putchar(ch);
//         fclose(fp);
//         printf("\n");
//     }

//     return 0;
// }


//第十三章第10题
// #include <stdio.h>
// #include <stdlib.h>
// #include <string.h>
// #include <ctype.h>

// #define MAXLINE 256

// void displayfromposition(FILE *fp, long position);

// int main() {
//     char filename[100];
//     FILE *fp;
//     long position;
//     char input[20];
//     printf("Enter filename: ");
//     if (scanf("%99s", filename) != 1) {
//         printf("Error reading filename.\n");
//         return 1;
//     }
    
//     fp = fopen(filename, "r");
//     if (fp == NULL) {
//         printf("Could not open file: %s\n", filename);
//         return 1;
//     }
    
//     printf("File opened successfully. Enter positions to display (negative to quit):\n");
    
//     while (1) {
//         printf("Enter position: ");
//         if (scanf("%19s", input) != 1) {
//             break;
//         }
//         int valid = 1;
//         for (int i = 0; input[i] != '\0'; i++) {
//             if (!isdigit(input[i]) && !(i == 0 && input[i] == '-')) {
//                 valid = 0;
//                 break;
//             }
//         }
        
//         if (!valid) {
//             printf("Non-numeric input detected. Exiting.\n");
//             break;
//         }
//         position = atol(input);
//         if (position < 0) {
//             printf("Negative number entered. Exiting.\n");
//             break;
//         }
//         displayfromposition(fp, position);
//         rewind(fp);
//     }
    
//     fclose(fp);
//     printf("Program ended.\n");
//     return 0;
// }
// void displayfromposition(FILE *fp, long position) {
//     char buffer[MAXLINE];
//     if (fseek(fp, position, SEEK_SET) != 0) {
//         printf("Error: Cannot seek to position %ld\n", position);
//         return;
//     }
    
//     if (fgets(buffer, MAXLINE, fp) != NULL) {
//         printf("Content from position %ld: %s", position, buffer);
//     } else {
//         printf("No content found from position %ld (possibly EOF)\n", position);
//     }
// }


//第十四章第一题
// #include <stdio.h>
// #include <string.h>
// #include <ctype.h>


// struct month {
//     char name[10];      
//     char abbrev[4];     
//     int days;           
//     int month_num;      
// };


// struct month months[12] = {
//     {"January", "Jan", 31, 1},
//     {"February", "Feb", 28, 2},
//     {"March", "Mar", 31, 3},
//     {"April", "Apr", 30, 4},
//     {"May", "May", 31, 5},
//     {"June", "Jun", 30, 6},
//     {"July", "Jul", 31, 7},
//     {"August", "Aug", 31, 8},
//     {"September", "Sep", 30, 9},
//     {"October", "Oct", 31, 10},
//     {"November", "Nov", 30, 11},
//     {"December", "Dec", 31, 12}
// };


// void to_lower(char *str) {
//     for (int i = 0; str[i]; i++) {
//         str[i] = tolower(str[i]);
//     }
// }


// int get_month_num(char *month_name) {
//     char temp[20];
//     strcpy(temp, month_name);
//     to_lower(temp);  
//     for (int i = 0; i < 12; i++) {
//         char month_lower[20];
//         strcpy(month_lower, months[i].name);
//         to_lower(month_lower);
        
//         if (strcmp(temp, month_lower) == 0) {
//             return months[i].month_num;
//         }
//     }
//     for (int i = 0; i < 12; i++) {
//         char abbrev_lower[20];
//         strcpy(abbrev_lower, months[i].abbrev);
//         to_lower(abbrev_lower);
        
//         if (strcmp(temp, abbrev_lower) == 0) {
//             return months[i].month_num;
//         }
//     }
    
//     return -1; 
// }
// int total_days(int day, char *month, int year) {
//     int month_num = get_month_num(month);
//     if (month_num == -1) {
//         return -1;  
//     }
    
//     int leap_year = 0;
//     if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
//         leap_year = 1;
//     }
    
//     int total = 0;
//     for (int i = 0; i < month_num - 1; i++) {
//         total += months[i].days;
//         if (i == 1 && leap_year) {
//             total += 1;
//         }
//     }
//     total += day;
    
//     return total;
// }
// int main() {
//     int day, year;
//     char month[20];
    
//     printf("请输入日期（格式：日 月 年）：\n");
//     printf("例如：15 March 2023 或 15 Mar 2023\n");
    
//     while (1) {
//         printf("请输入日期（输入 0 0 0 退出）：");
//         if (scanf("%d %s %d", &day, month, &year) != 3) {
//             printf("输入格式错误！\n");
//             while (getchar() != '\n');
//             continue;
//         }
        
//         if (day == 0 && strcmp(month, "0") == 0 && year == 0) {
//             break;
//         }
        
//         int days = total_days(day, month, year);
//         if (days == -1) {
//             printf("错误：无效的月份名 '%s'\n", month);
//         } else {
//             printf("%d %s %d 是一年中的第 %d 天\n", day, month, year, days);
//         }
//     }
    
//     printf("程序结束。\n");
//     return 0;
// }

//第十四章第二题
// #include <stdio.h>
// #include <string.h>
// #include <ctype.h>
// const char *months[] = {
//     "january", "february", "march", "april", "may", "june",
//     "july", "august", "september", "october", "november", "december"
// };

// int get_month_number(const char *month_name);

// int main() {
//     char input[20];
//     int month_num;
    
//     printf("=== 月份名称转换程序 ===\n");
//     printf("请输入月份名称（全称）: ");
    
//     while (scanf("%19s", input) == 1) {
//         for (int i = 0; input[i]; i++) {
//             input[i] = tolower(input[i]);
//         }
        
//         month_num = get_month_number(input);
        
//         if (month_num != -1) {
//             printf("'%s' 对应的月份号是: %d\n", input, month_num + 1);
//         } else {
//             printf("错误：'%s' 不是有效的月份名称\n", input);
//         }
        
//         printf("\n请输入下一个月份名称（或 Ctrl+D 退出）: ");
//     }
    
//     printf("\n程序结束。\n");
//     return 0;
// }
// int get_month_number(const char *month_name) {
//     for (int i = 0; i < 12; i++) {
//         if (strcmp(month_name, months[i]) == 0) {
//             return i;
//         }
//     }
//     return -1;  
// }


//第十五章第一题
 #include <stdio.h>
 #include <string.h>

 int binary_to_int(const char *binary_str) {
     int result = 0;
     int length = strlen(binary_str);
    
     for (int i = 0; i < length; i++) {
         result = (result << 1) | (binary_str[i] - '0');
     }
    
     return result;
 }
 int main() {
     char *pbin = "01001001";
     int value = binary_to_int(pbin);
     printf("二进制字符串: %s\n", pbin);
     printf("转换后的数值: %d\n", value);
    
     char *test_cases[] = {
         "11001",    
         "101",      
         "1111",     
         "10000000"  
     };
     int num_tests = sizeof(test_cases) / sizeof(test_cases[0]);
    
     printf("\n额外测试:\n");
     for (int i = 0; i < num_tests; i++) {
         int result = binary_to_int(test_cases[i]);
         printf("%s -> %d\n", test_cases[i], result);
     }
    
     return 0;
 }

//第十五章第四题

#include <stdio.h>
int check_bit(int value, int position) {
    int mask = 1 << position;
    return (value & mask) != 0;
}
void print_binary(int num) {
    printf("二进制: ");
    for (int i = 31; i >= 0; i--) {
        printf("%d", (num >> i) & 1);
        if (i % 4 == 0 && i != 0) printf(" "); 
    }
    printf("\n");
}
int main() {
    int test_value = 0b11010101; 
    int position;
    
    printf("测试值: %d\n", test_value);
    print_binary(test_value);
    printf("\n");
    int test_positions[] = {0, 1, 2, 3, 4, 5, 6, 7};
    int num_tests = sizeof(test_positions) / sizeof(test_positions[0]);
    
    printf("位检查结果:\n");
    for (int i = 0; i < num_tests; i++) {
        int bit_set = check_bit(test_value, test_positions[i]);
        printf("位位置 %d: %s\n", test_positions[i], bit_set ? "1" : "0");
    }
    
    printf("\n交互测试:\n");
    printf("请输入要检查的位位置 (0-31, 输入-1退出): ");
    while (scanf("%d", &position) == 1 && position != -1) {
        if (position < 0 || position > 31) {
            printf("错误位:置必须在0-31之间\n");
        } else {
            int bit_set = check_bit(test_value, position);
            printf("位位置 %d 的值: %d\n", position, bit_set);
            printf("该位是: %s\n", bit_set ? "设置(1)" : "清除(0)");
        }
        printf("请输入下一个位位置 (0-31, 输入-1退出): ");
    }
    
    return 0;
}






