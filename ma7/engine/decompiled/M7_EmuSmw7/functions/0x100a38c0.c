// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A38C0
// address: 0x100a38c0
// end: 0x100a39b8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100A38C0@<eax>(unsigned int a1@<eax>, int a2@<edx>, int a3@<ecx>, _DWORD *a4@<esi>)
{
int result; // eax
unsigned int v6; // ecx

if ( a3 == 0 || a2 == 0 || a1 > 2 ) /*0x100a38d1*/
return -2; /*0x100a38d4*/
result = sub_100A35F0(a1: a2, a2: a3, a3: a1, (int)a4); /*0x100a38dd*/
if ( result >= 0 && a1 != 1 ) /*0x100a38f0*/
{
v6 = a4[10]; /*0x100a38f6*/
if ( v6 != 0 ) /*0x100a38fb*/
{
switch ( a4[4] & 0x7F ) /*0x100a3917*/
{
case 0: /*0x100a3917*/
result = 2000 * (a4[11] % v6) / v6 + 2000 * (a4[11] / v6) + 1; /*0x100a3939*/
a4[13] = result; /*0x100a393e*/
break; /*0x100a3942*/
case 1: /*0x100a3917*/
case 0x42: /*0x100a3917*/
case 0x43: /*0x100a3917*/
result = 500 * (a4[11] % v6) / v6 + 500 * (a4[11] / v6) + 1; /*0x100a3983*/
a4[13] = result; /*0x100a3988*/
break; /*0x100a398c*/
case 2: /*0x100a3917*/
case 3: /*0x100a3917*/
case 0x40: /*0x100a3917*/
result = 1000 * (a4[11] % v6) / v6 + 1000 * (a4[11] / v6) + 1; /*0x100a395e*/
a4[13] = result; /*0x100a3963*/
break; /*0x100a3967*/
case 0x41: /*0x100a3917*/
result = 250 * (a4[11] % v6) / v6 + 250 * (a4[11] / v6) + 1; /*0x100a39a8*/
a4[13] = result; /*0x100a39ad*/
break; /*0x100a39b1*/
default:
return -1;
}
}
else
{
return -1; /*0x100a39b2*/
}
}
return result; /*0x100a38d3*/
}
