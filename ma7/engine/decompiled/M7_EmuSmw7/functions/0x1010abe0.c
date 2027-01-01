// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010ABE0
// address: 0x1010abe0
// end: 0x1010acd8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1010ABE0@<eax>(unsigned int a1@<eax>, int a2@<edx>, int a3@<ecx>, _DWORD *a4@<esi>)
{
int result; // eax
unsigned int v6; // ecx

if ( a3 == 0 || a2 == 0 || a1 > 2 ) /*0x1010abf1*/
return -2; /*0x1010abf4*/
result = sub_1010A910(a1: a2, a2: a3, a3: a1, (int)a4); /*0x1010abfd*/
if ( result >= 0 && a1 != 1 ) /*0x1010ac10*/
{
v6 = a4[10]; /*0x1010ac16*/
if ( v6 != 0 ) /*0x1010ac1b*/
{
switch ( a4[4] & 0x7F ) /*0x1010ac37*/
{
case 0: /*0x1010ac37*/
result = 2000 * (a4[11] % v6) / v6 + 2000 * (a4[11] / v6) + 1; /*0x1010ac59*/
a4[13] = result; /*0x1010ac5e*/
break; /*0x1010ac62*/
case 1: /*0x1010ac37*/
case 0x42: /*0x1010ac37*/
case 0x43: /*0x1010ac37*/
result = 500 * (a4[11] % v6) / v6 + 500 * (a4[11] / v6) + 1; /*0x1010aca3*/
a4[13] = result; /*0x1010aca8*/
break; /*0x1010acac*/
case 2: /*0x1010ac37*/
case 3: /*0x1010ac37*/
case 0x40: /*0x1010ac37*/
result = 1000 * (a4[11] % v6) / v6 + 1000 * (a4[11] / v6) + 1; /*0x1010ac7e*/
a4[13] = result; /*0x1010ac83*/
break; /*0x1010ac87*/
case 0x41: /*0x1010ac37*/
result = 250 * (a4[11] % v6) / v6 + 250 * (a4[11] / v6) + 1; /*0x1010acc8*/
a4[13] = result; /*0x1010accd*/
break; /*0x1010acd1*/
default:
return -1;
}
}
else
{
return -1; /*0x1010acd2*/
}
}
return result; /*0x1010abf3*/
}
