// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011B120
// address: 0x1011b120
// end: 0x1011b183
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1011B120@<eax>(_DWORD *a1@<eax>, _DWORD *a2@<edx>, int a3@<ecx>)
{
_BYTE *v4; // eax
char v6; // cl
int result; // eax

v4 = (_BYTE *)*a2; /*0x1011b124*/
if ( *(_BYTE *)(*a2 + 2) != 121 || v4[4] != 127 || a2[1] < 8u ) /*0x1011b138*/
return -24; /*0x1011b138*/
v6 = v4[3]; /*0x1011b13a*/
if ( v6 == 6 ) /*0x1011b140*/
return sub_1011ACB0(a1: a2, a2: a3, a3: a1); /*0x1011b14b*/
if ( v6 != 8 || v4[5] != 33 ) /*0x1011b155*/
return -24; /*0x1011b17b*/
result = sub_1011AD90(a1: a3, a2); /*0x1011b158*/
if ( a1 != nullptr ) /*0x1011b164*/
{
*a1 = 27; /*0x1011b166*/
a1[1] = 0; /*0x1011b16c*/
a1[2] = 0; /*0x1011b16f*/
a1[3] = 0; /*0x1011b172*/
a1[4] = 0; /*0x1011b175*/
}
return result; /*0x1011b149*/
}
