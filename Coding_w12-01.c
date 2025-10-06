#include <stdio.h>

int main() {    //ฟังชันหลัก
    int x = 10;     //ตัวแปรเก็บค่าเริ่มต้น  
    int *ptr;   //ตัวแปร pointer ชี้ไปยังตัวแปร x     
    
    ptr = &x;   //เก็บ address ของตัวแปร x ใน pointer ptr
    printf("Before: x = %d\n", x);  //แสดงผลค่าของตัวแปร x ก่อนเปลี่ยนแปลง  
    *ptr = 20;  //เปลี่ยนแปลงค่าของตัวแปร x ผ่าน pointer ptr    
    printf("After : x = %d\n", x);  //แสดงผลค่าของตัวแปร x หลังเปลี่ยนแปลง  

    return 0;   //คืนค่า 0
}