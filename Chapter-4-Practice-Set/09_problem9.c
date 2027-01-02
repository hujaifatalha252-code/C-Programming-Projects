#include <stdio.h>
// while loop
// int main(){
//     int n;
//     scanf("%d", &n);

//     int is_prime = 1;

//     if(n <= 1){
//         is_prime = 0;
//     }
//     else{
//         int i = 2;

//         while(i <= n / i)
//         {
//             if(n % i == 0){
//                 is_prime = 0;
//                 break;
//             }
//             i++;
//         }
//     }

//     if(is_prime){
//         printf("%d is prime\n", n);
//     }
//     else{
//         printf("%d is not prime\n", n);
//     }

//     return 0;
// }


#include <stdio.h>
// do-while loop
int main(){
    int n;
    scanf("%d", &n);

    int is_prime = 1;

    if(n <= 1){
        is_prime = 0;
    }
    else if(n > 2){
        int i = 2;

        do
        {
            if(n % i == 0){
                is_prime = 0;
                break;
            }
            i++;

        } while(i <= n / i);
    }

    if(is_prime){
        printf("%d is prime\n", n);
    }
    else{
        printf("%d is not prime\n", n);
    }

    return 0;
}