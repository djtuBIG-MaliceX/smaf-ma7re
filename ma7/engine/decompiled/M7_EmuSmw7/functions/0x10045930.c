// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10045930
// address: 0x10045930
// end: 0x100459fc
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_10045930@<eax>(_DWORD *a1@<eax>)
{
unsigned int v2; // ebp
_DWORD *v3; // edx
_DWORD *result; // eax
unsigned int *v5; // ebx

a1[252] = a1[130]; /*0x1004593e*/
a1[253] = 0; /*0x10045944*/
a1[766] = a1[129]; /*0x10045950*/
v2 = sub_10178150(a1); /*0x10045963*/
if ( v2 < a1[786] ) /*0x10045968*/
{
while ( a1[252] > a1[253] ) /*0x1004597c*/
{
sub_100418B0((int)a1); /*0x1004597e*/
v2 += sub_10178150(a1); /*0x1004598a*/
if ( v2 >= a1[786] ) /*0x1004598f*/
goto LABEL_4; /*0x1004598f*/
}
goto LABEL_5; /*0x1004597c*/
}
LABEL_4:
if ( a1[252] <= a1[253] ) /*0x1004599d*/
{
LABEL_5:
v3 = (_DWORD *)a1[776]; /*0x1004599f*/
if ( v3 != nullptr ) /*0x100459a4*/
a1[776] = v3[8]; /*0x100459a9*/
*v3 = a1[786]; /*0x100459af*/
v3[1] = 255; /*0x100459b1*/
v3[6] = -1; /*0x100459ba*/
result = sub_1003F550(result: a1 + 775, a2: v3); /*0x100459c1*/
a1[785] = 0; /*0x100459c7*/
return result; /*0x100459cd*/
}
v5 = (unsigned int *)a1[776]; /*0x100459ce*/
if ( v5 != nullptr ) /*0x100459d3*/
a1[776] = v5[8]; /*0x100459d8*/
*v5 = v2; /*0x100459de*/
v5[7] = 6; /*0x100459e0*/
sub_10041E50(a1: v5); /*0x100459e7*/
return sub_1003F550(result: a1 + 775, a2: v5); /*0x100459c6*/
}
