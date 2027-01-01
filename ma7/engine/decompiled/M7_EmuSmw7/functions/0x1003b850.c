// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003B850
// address: 0x1003b850
// end: 0x1003b948
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1003B850@<eax>(unsigned int a1@<eax>, int a2@<edx>, int a3@<ecx>, _DWORD *a4@<esi>)
{
int result; // eax
unsigned int v6; // ecx

if ( a3 == 0 || a2 == 0 || a1 > 2 ) /*0x1003b861*/
return -2; /*0x1003b864*/
result = sub_1003B580(a1: a2, a2: a3, a3: a1, (int)a4); /*0x1003b86d*/
if ( result >= 0 && a1 != 1 ) /*0x1003b880*/
{
v6 = a4[10]; /*0x1003b886*/
if ( v6 != 0 ) /*0x1003b88b*/
{
switch ( a4[4] & 0x7F ) /*0x1003b8a7*/
{
case 0: /*0x1003b8a7*/
result = 2000 * (a4[11] % v6) / v6 + 2000 * (a4[11] / v6) + 1; /*0x1003b8c9*/
a4[13] = result; /*0x1003b8ce*/
break; /*0x1003b8d2*/
case 1: /*0x1003b8a7*/
case 0x42: /*0x1003b8a7*/
case 0x43: /*0x1003b8a7*/
result = 500 * (a4[11] % v6) / v6 + 500 * (a4[11] / v6) + 1; /*0x1003b913*/
a4[13] = result; /*0x1003b918*/
break; /*0x1003b91c*/
case 2: /*0x1003b8a7*/
case 3: /*0x1003b8a7*/
case 0x40: /*0x1003b8a7*/
result = 1000 * (a4[11] % v6) / v6 + 1000 * (a4[11] / v6) + 1; /*0x1003b8ee*/
a4[13] = result; /*0x1003b8f3*/
break; /*0x1003b8f7*/
case 0x41: /*0x1003b8a7*/
result = 250 * (a4[11] % v6) / v6 + 250 * (a4[11] / v6) + 1; /*0x1003b938*/
a4[13] = result; /*0x1003b93d*/
break; /*0x1003b941*/
default:
return -1;
}
}
else
{
return -1; /*0x1003b942*/
}
}
return result; /*0x1003b863*/
}
