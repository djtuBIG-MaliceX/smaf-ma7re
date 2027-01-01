// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10171DC0
// address: 0x10171dc0
// end: 0x10171eb8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10171DC0@<eax>(unsigned int a1@<eax>, int a2@<edx>, int a3@<ecx>, _DWORD *a4@<esi>)
{
int result; // eax
unsigned int v6; // ecx

if ( a3 == 0 || a2 == 0 || a1 > 2 ) /*0x10171dd1*/
return -2; /*0x10171dd4*/
result = sub_10171AF0(a1: a2, a2: a3, a3: a1, (int)a4); /*0x10171ddd*/
if ( result >= 0 && a1 != 1 ) /*0x10171df0*/
{
v6 = a4[10]; /*0x10171df6*/
if ( v6 != 0 ) /*0x10171dfb*/
{
switch ( a4[4] & 0x7F ) /*0x10171e17*/
{
case 0: /*0x10171e17*/
result = 2000 * (a4[11] % v6) / v6 + 2000 * (a4[11] / v6) + 1; /*0x10171e39*/
a4[13] = result; /*0x10171e3e*/
break; /*0x10171e42*/
case 1: /*0x10171e17*/
case 0x42: /*0x10171e17*/
case 0x43: /*0x10171e17*/
result = 500 * (a4[11] % v6) / v6 + 500 * (a4[11] / v6) + 1; /*0x10171e83*/
a4[13] = result; /*0x10171e88*/
break; /*0x10171e8c*/
case 2: /*0x10171e17*/
case 3: /*0x10171e17*/
case 0x40: /*0x10171e17*/
result = 1000 * (a4[11] % v6) / v6 + 1000 * (a4[11] / v6) + 1; /*0x10171e5e*/
a4[13] = result; /*0x10171e63*/
break; /*0x10171e67*/
case 0x41: /*0x10171e17*/
result = 250 * (a4[11] % v6) / v6 + 250 * (a4[11] / v6) + 1; /*0x10171ea8*/
a4[13] = result; /*0x10171ead*/
break; /*0x10171eb1*/
default:
return -1;
}
}
else
{
return -1; /*0x10171eb2*/
}
}
return result; /*0x10171dd3*/
}
