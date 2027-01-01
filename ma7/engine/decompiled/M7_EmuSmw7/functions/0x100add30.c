// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100ADD30
// address: 0x100add30
// end: 0x100addfc
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_100ADD30@<eax>(_DWORD *a1@<eax>)
{
unsigned int v2; // ebp
_DWORD *v3; // edx
_DWORD *result; // eax
unsigned int *v5; // ebx

a1[252] = a1[148]; /*0x100add3e*/
a1[253] = 0; /*0x100add44*/
a1[766] = a1[147]; /*0x100add50*/
v2 = sub_10178150(a1); /*0x100add63*/
if ( v2 < a1[786] ) /*0x100add68*/
{
while ( a1[252] > a1[253] ) /*0x100add7c*/
{
sub_100AA9F0((int)a1); /*0x100add7e*/
v2 += sub_10178150(a1); /*0x100add8a*/
if ( v2 >= a1[786] ) /*0x100add8f*/
goto LABEL_4; /*0x100add8f*/
}
goto LABEL_5; /*0x100add7c*/
}
LABEL_4:
if ( a1[252] <= a1[253] ) /*0x100add9d*/
{
LABEL_5:
v3 = (_DWORD *)a1[776]; /*0x100add9f*/
if ( v3 != nullptr ) /*0x100adda4*/
a1[776] = v3[8]; /*0x100adda9*/
*v3 = a1[786]; /*0x100addaf*/
v3[1] = 255; /*0x100addb1*/
v3[6] = -1; /*0x100addba*/
result = sub_1003F550(result: a1 + 775, a2: v3); /*0x100addc1*/
a1[785] = 0; /*0x100addc7*/
return result; /*0x100addcd*/
}
v5 = (unsigned int *)a1[776]; /*0x100addce*/
if ( v5 != nullptr ) /*0x100addd3*/
a1[776] = v5[8]; /*0x100addd8*/
*v5 = v2; /*0x100addde*/
v5[7] = 7; /*0x100adde0*/
sub_100AB2A0(a1: v5); /*0x100adde7*/
return sub_1003F550(result: a1 + 775, a2: v5); /*0x100addc6*/
}
