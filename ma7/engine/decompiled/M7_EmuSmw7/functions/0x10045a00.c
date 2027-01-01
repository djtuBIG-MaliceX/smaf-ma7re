// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10045A00
// address: 0x10045a00
// end: 0x10045acc
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_10045A00@<eax>(_DWORD *a1@<eax>)
{
unsigned int v2; // ebp
_DWORD *v3; // edx
_DWORD *result; // eax
unsigned int *v5; // ebx

a1[252] = a1[148]; /*0x10045a0e*/
a1[253] = 0; /*0x10045a14*/
a1[766] = a1[147]; /*0x10045a20*/
v2 = sub_10178150(a1); /*0x10045a33*/
if ( v2 < a1[786] ) /*0x10045a38*/
{
while ( a1[252] > a1[253] ) /*0x10045a4c*/
{
sub_10042740((int)a1); /*0x10045a4e*/
v2 += sub_10178150(a1); /*0x10045a5a*/
if ( v2 >= a1[786] ) /*0x10045a5f*/
goto LABEL_4; /*0x10045a5f*/
}
goto LABEL_5; /*0x10045a4c*/
}
LABEL_4:
if ( a1[252] <= a1[253] ) /*0x10045a6d*/
{
LABEL_5:
v3 = (_DWORD *)a1[776]; /*0x10045a6f*/
if ( v3 != nullptr ) /*0x10045a74*/
a1[776] = v3[8]; /*0x10045a79*/
*v3 = a1[786]; /*0x10045a7f*/
v3[1] = 255; /*0x10045a81*/
v3[6] = -1; /*0x10045a8a*/
result = sub_1003F550(result: a1 + 775, a2: v3); /*0x10045a91*/
a1[785] = 0; /*0x10045a97*/
return result; /*0x10045a9d*/
}
v5 = (unsigned int *)a1[776]; /*0x10045a9e*/
if ( v5 != nullptr ) /*0x10045aa3*/
a1[776] = v5[8]; /*0x10045aa8*/
*v5 = v2; /*0x10045aae*/
v5[7] = 7; /*0x10045ab0*/
sub_10042FF0(a1: v5); /*0x10045ab7*/
return sub_1003F550(result: a1 + 775, a2: v5); /*0x10045a96*/
}
