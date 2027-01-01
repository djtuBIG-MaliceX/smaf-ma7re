// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10251D30
// address: 0x10251d30
// end: 0x10251dfc
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_10251D30@<eax>(_DWORD *a1@<eax>)
{
unsigned int v2; // ebp
_DWORD *v3; // edx
_DWORD *result; // eax
unsigned int *v5; // ebx

a1[252] = a1[148]; /*0x10251d3e*/
a1[253] = 0; /*0x10251d44*/
a1[766] = a1[147]; /*0x10251d50*/
v2 = sub_10178150(this: a1); /*0x10251d63*/
if ( v2 < a1[786] ) /*0x10251d68*/
{
while ( a1[252] > a1[253] ) /*0x10251d7c*/
{
sub_1024E920((int)a1); /*0x10251d7e*/
v2 += sub_10178150(this: a1); /*0x10251d8a*/
if ( v2 >= a1[786] ) /*0x10251d8f*/
goto LABEL_4; /*0x10251d8f*/
}
goto LABEL_5; /*0x10251d7c*/
}
LABEL_4:
if ( a1[252] <= a1[253] ) /*0x10251d9d*/
{
LABEL_5:
v3 = (_DWORD *)a1[776]; /*0x10251d9f*/
if ( v3 != nullptr ) /*0x10251da4*/
a1[776] = v3[8]; /*0x10251da9*/
*v3 = a1[786]; /*0x10251daf*/
v3[1] = 255; /*0x10251db1*/
v3[6] = -1; /*0x10251dba*/
result = sub_1003F550(result: a1 + 775, a2: v3); /*0x10251dc1*/
a1[785] = 0; /*0x10251dc7*/
return result; /*0x10251dcd*/
}
v5 = (unsigned int *)a1[776]; /*0x10251dce*/
if ( v5 != nullptr ) /*0x10251dd3*/
a1[776] = v5[8]; /*0x10251dd8*/
*v5 = v2; /*0x10251dde*/
v5[7] = 7; /*0x10251de0*/
sub_1024F1D0(a1: v5); /*0x10251de7*/
return sub_1003F550(result: a1 + 775, a2: v5); /*0x10251dc6*/
}
