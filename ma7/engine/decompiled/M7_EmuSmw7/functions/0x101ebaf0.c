// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101EBAF0
// address: 0x101ebaf0
// end: 0x101ebbbc
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_101EBAF0@<eax>(_DWORD *a1@<eax>)
{
unsigned int v2; // ebp
_DWORD *v3; // edx
_DWORD *result; // eax
unsigned int *v5; // ebx

a1[252] = a1[148]; /*0x101ebafe*/
a1[253] = 0; /*0x101ebb04*/
a1[766] = a1[147]; /*0x101ebb10*/
v2 = sub_10178150(this: a1); /*0x101ebb23*/
if ( v2 < a1[786] ) /*0x101ebb28*/
{
while ( a1[252] > a1[253] ) /*0x101ebb3c*/
{
sub_101E87B0((int)a1); /*0x101ebb3e*/
v2 += sub_10178150(this: a1); /*0x101ebb4a*/
if ( v2 >= a1[786] ) /*0x101ebb4f*/
goto LABEL_4; /*0x101ebb4f*/
}
goto LABEL_5; /*0x101ebb3c*/
}
LABEL_4:
if ( a1[252] <= a1[253] ) /*0x101ebb5d*/
{
LABEL_5:
v3 = (_DWORD *)a1[776]; /*0x101ebb5f*/
if ( v3 != nullptr ) /*0x101ebb64*/
a1[776] = v3[8]; /*0x101ebb69*/
*v3 = a1[786]; /*0x101ebb6f*/
v3[1] = 255; /*0x101ebb71*/
v3[6] = -1; /*0x101ebb7a*/
result = sub_1003F550(result: a1 + 775, a2: v3); /*0x101ebb81*/
a1[785] = 0; /*0x101ebb87*/
return result; /*0x101ebb8d*/
}
v5 = (unsigned int *)a1[776]; /*0x101ebb8e*/
if ( v5 != nullptr ) /*0x101ebb93*/
a1[776] = v5[8]; /*0x101ebb98*/
*v5 = v2; /*0x101ebb9e*/
v5[7] = 7; /*0x101ebba0*/
sub_101E9060(a1: v5); /*0x101ebba7*/
return sub_1003F550(result: a1 + 775, a2: v5); /*0x101ebb86*/
}
