#include<stdio.h>

double functionM(void);
int functionN(int n, double x);
double functionO(double, int, double, int);
double functionP(int a, int n, int b, int c);
 
int main(void) {
    int a, b, c, d, e;
    double r, s, t, u, v;
    // function calling (a-k)

    functionM(); 
    // ถูก: ฟังก์ชันนี้ไม่มีพารามิเตอร์ และไม่จำเป็นต้องรับค่าที่ return ก็ได้

    a = functionM(); 
    // ถูก: functionM คืนค่าเป็น double แต่สามารถแปลงเป็น int ได้อัตโนมัติ

    b = functionN(a, b); 
    // ถูก: functionN ต้องการ (int,double) และ b ที่เป็น int สามารถแปลงเป็น double ได้

    r = functionO(r,a,s,b); 
    // ถูก: ชนิดข้อมูลของพารามิเตอร์ตรงกับที่ฟังก์ชันกำหนด

    s = functionP(a,b,c,d,e); 
    // ผิด: functionP ต้องการพารามิเตอร์ 4 ตัว แต่ส่งไป 5 ตัว

    u = functionM(); 
    // ถูก: ค่าที่ return เป็น double และตัวแปร u ก็เป็น double

    c = d + functionN(r,s); 
    // ผิด: พารามิเตอร์ตัวแรกของ functionN ต้องเป็น int แต่ r เป็น double

    t = s * functionO(r, a, r, a); 
    // ถูก: ชนิดข้อมูลของพารามิเตอร์ตรงกับที่กำหนด

    a = v + functionP(r, s, t, t); 
    // ผิด: functionP ต้องการพารามิเตอร์เป็น int แต่ r,s,t เป็น double

    functionP(functionN(a, a), s, t, t+r); 
    // ผิด: s,t และ t+r เป็น double แต่ functionP ต้องการ int

    v = functionP(functionN(a, a), s, t, t+r); 
    // ผิด: ชนิดของพารามิเตอร์ไม่ตรงกับ prototype ของฟังก์ชัน

    return 0;
}