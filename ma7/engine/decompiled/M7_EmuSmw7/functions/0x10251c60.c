// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10251C60
// address: 0x10251c60
// end: 0x10251d2c
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_10251C60@<eax>(_DWORD *a1@<eax>)
{
unsigned int v2; // ebp
_DWORD *v3; // edx
_DWORD *result; // eax
unsigned int *v5; // ebx

a1[252] = a1[130]; /*0x10251c6e*/
a1[253] = 0; /*0x10251c74*/
a1[766] = a1[129]; /*0x10251c80*/
v2 = sub_10178150(this: a1); /*0x10251c93*/
if ( v2 < a1[786] ) /*0x10251c98*/
{
while ( a1[252] > a1[253] ) /*0x10251cac*/
{
sub_1024DA90((int)a1); /*0x10251cae*/
v2 += sub_10178150(this: a1); /*0x10251cba*/
if ( v2 >= a1[786] ) /*0x10251cbf*/
goto LABEL_4; /*0x10251cbf*/
}
goto LABEL_5; /*0x10251cac*/
}
LABEL_4:
if ( a1[252] <= a1[253] ) /*0x10251ccd*/
{
LABEL_5:
v3 = (_DWORD *)a1[776]; /*0x10251ccf*/
if ( v3 != nullptr ) /*0x10251cd4*/
a1[776] = v3[8]; /*0x10251cd9*/
*v3 = a1[786]; /*0x10251cdf*/
v3[1] = 255; /*0x10251ce1*/
v3[6] = -1; /*0x10251cea*/
result = sub_1003F550(result: a1 + 775, a2: v3); /*0x10251cf1*/
a1[785] = 0; /*0x10251cf7*/
return result; /*0x10251cfd*/
}
v5 = (unsigned int *)a1[776]; /*0x10251cfe*/
if ( v5 != nullptr ) /*0x10251d03*/
a1[776] = v5[8]; /*0x10251d08*/
*v5 = v2; /*0x10251d0e*/
v5[7] = 6; /*0x10251d10*/
sub_1024E030(a1: v5); /*0x10251d17*/
return sub_1003F550(result: a1 + 775, a2: v5); /*0x10251cf6*/
}
