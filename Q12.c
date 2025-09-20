// #include<stdio.h>
// int main(){
//     int n;
//     scanf("%d",&n);
//     for(int i=66; i<=65+n; i++){
//         for(int j=1; j<=n-i+65; j++){
//             printf(" ");
            
//         }
//         for(int k=65; k<=i-1; k++){
//             printf("%c",k);
//         }
//         printf("\n");
//     }
//     return 0;
// }



// #include <stdio.h>
// int main() {
//     int n;
//     printf("Enter Number: ");
//     scanf("%d", &n);

//     for (int i = 1; i <= n; i++) {
//         int count=65;
//         for (int j = 1; j <= n; j++) {
//             if (i+j>n) {  
//                 printf("%c",count);
//                 count++;
//             } else {         
//                 printf(" ");
    
//             }
//         }
//         printf("\n");
//     }
//     return 0;
// }



 #include <stdio.h>
int main() {
 int n;
 printf("Enter the number: ");
 scanf("%d",&n);
 for(int i=1;i<=n;i++){
     for (int j=1;j<=n;j++){
         if(i+j<=n){
             printf(" ");
         }
         else{
         printf("%c",'A'+j-(n-i)-1);
         }
     }
     printf("\n");
 }
    return 0;
    
}