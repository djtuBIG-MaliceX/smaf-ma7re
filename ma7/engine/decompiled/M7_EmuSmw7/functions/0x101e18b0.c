// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E18B0
// address: 0x101e18b0
// end: 0x101e19a8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101E18B0@<eax>(unsigned int a1@<eax>, int a2@<edx>, int a3@<ecx>, _DWORD *a4@<esi>)
{
int result; // eax
unsigned int v6; // ecx

if ( a3 == 0 || a2 == 0 || a1 > 2 ) /*0x101e18c1*/
return -2; /*0x101e18c4*/
result = sub_101E15F0(a1: a2, a2: a3, a3: a1, (int)a4); /*0x101e18cd*/
if ( result >= 0 && a1 != 1 ) /*0x101e18e0*/
{
v6 = a4[10]; /*0x101e18e6*/
if ( v6 != 0 ) /*0x101e18eb*/
{
switch ( a4[4] & 0x7F ) /*0x101e1907*/
{
case 0: /*0x101e1907*/
result = 2000 * (a4[11] % v6) / v6 + 2000 * (a4[11] / v6) + 1; /*0x101e1929*/
a4[13] = result; /*0x101e192e*/
break; /*0x101e1932*/
case 1: /*0x101e1907*/
case 0x42: /*0x101e1907*/
case 0x43: /*0x101e1907*/
result = 500 * (a4[11] % v6) / v6 + 500 * (a4[11] / v6) + 1; /*0x101e1973*/
a4[13] = result; /*0x101e1978*/
break; /*0x101e197c*/
case 2: /*0x101e1907*/
case 3: /*0x101e1907*/
case 0x40: /*0x101e1907*/
result = 1000 * (a4[11] % v6) / v6 + 1000 * (a4[11] / v6) + 1; /*0x101e194e*/
a4[13] = result; /*0x101e1953*/
break; /*0x101e1957*/
case 0x41: /*0x101e1907*/
result = 250 * (a4[11] % v6) / v6 + 250 * (a4[11] / v6) + 1; /*0x101e1998*/
a4[13] = result; /*0x101e199d*/
break; /*0x101e19a1*/
default:
return -1;
}
}
else
{
return -1; /*0x101e19a2*/
}
}
return result; /*0x101e18c3*/
}
