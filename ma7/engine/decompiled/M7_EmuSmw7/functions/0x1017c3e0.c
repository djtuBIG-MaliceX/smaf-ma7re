// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017C3E0
// address: 0x1017c3e0
// end: 0x1017c4ac
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_1017C3E0@<eax>(_DWORD *a1@<eax>)
{
unsigned int v2; // ebp
_DWORD *v3; // edx
_DWORD *result; // eax
unsigned int *v5; // ebx

a1[252] = a1[130]; /*0x1017c3ee*/
a1[253] = 0; /*0x1017c3f4*/
a1[766] = a1[129]; /*0x1017c400*/
v2 = sub_10178150(this: a1); /*0x1017c413*/
if ( v2 < a1[786] ) /*0x1017c418*/
{
while ( a1[252] > a1[253] ) /*0x1017c42c*/
{
sub_10178360((int)a1); /*0x1017c42e*/
v2 += sub_10178150(this: a1); /*0x1017c43a*/
if ( v2 >= a1[786] ) /*0x1017c43f*/
goto LABEL_4; /*0x1017c43f*/
}
goto LABEL_5; /*0x1017c42c*/
}
LABEL_4:
if ( a1[252] <= a1[253] ) /*0x1017c44d*/
{
LABEL_5:
v3 = (_DWORD *)a1[776]; /*0x1017c44f*/
if ( v3 != nullptr ) /*0x1017c454*/
a1[776] = v3[8]; /*0x1017c459*/
*v3 = a1[786]; /*0x1017c45f*/
v3[1] = 255; /*0x1017c461*/
v3[6] = -1; /*0x1017c46a*/
result = sub_1003F550(result: a1 + 775, a2: v3); /*0x1017c471*/
a1[785] = 0; /*0x1017c477*/
return result; /*0x1017c47d*/
}
v5 = (unsigned int *)a1[776]; /*0x1017c47e*/
if ( v5 != nullptr ) /*0x1017c483*/
a1[776] = v5[8]; /*0x1017c488*/
*v5 = v2; /*0x1017c48e*/
v5[7] = 6; /*0x1017c490*/
sub_10178900(a1: v5); /*0x1017c497*/
return sub_1003F550(result: a1 + 775, a2: v5); /*0x1017c476*/
}
