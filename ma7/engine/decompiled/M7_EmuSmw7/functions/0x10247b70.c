// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10247B70
// address: 0x10247b70
// end: 0x10247c68
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10247B70@<eax>(unsigned int a1@<eax>, unsigned int a2@<edx>, _BYTE *a3@<ecx>, _DWORD *a4@<esi>)
{
int result; // eax
unsigned int v6; // ecx

if ( a3 == nullptr || a2 == 0 || a1 > 2 ) /*0x10247b81*/
return -2; /*0x10247b84*/
result = sub_102478A0(a1: a2, a2: a3, a3: a1, (int)a4); /*0x10247b8d*/
if ( result >= 0 && a1 != 1 ) /*0x10247ba0*/
{
v6 = a4[10]; /*0x10247ba6*/
if ( v6 != 0 ) /*0x10247bab*/
{
switch ( a4[4] & 0x7F ) /*0x10247bc7*/
{
case 0: /*0x10247bc7*/
result = 2000 * (a4[11] % v6) / v6 + 2000 * (a4[11] / v6) + 1; /*0x10247be9*/
a4[13] = result; /*0x10247bee*/
break; /*0x10247bf2*/
case 1: /*0x10247bc7*/
case 0x42: /*0x10247bc7*/
case 0x43: /*0x10247bc7*/
result = 500 * (a4[11] % v6) / v6 + 500 * (a4[11] / v6) + 1; /*0x10247c33*/
a4[13] = result; /*0x10247c38*/
break; /*0x10247c3c*/
case 2: /*0x10247bc7*/
case 3: /*0x10247bc7*/
case 0x40: /*0x10247bc7*/
result = 1000 * (a4[11] % v6) / v6 + 1000 * (a4[11] / v6) + 1; /*0x10247c0e*/
a4[13] = result; /*0x10247c13*/
break; /*0x10247c17*/
case 0x41: /*0x10247bc7*/
result = 250 * (a4[11] % v6) / v6 + 250 * (a4[11] / v6) + 1; /*0x10247c58*/
a4[13] = result; /*0x10247c5d*/
break; /*0x10247c61*/
default:
return -1;
}
}
else
{
return -1; /*0x10247c62*/
}
}
return result; /*0x10247b83*/
}
