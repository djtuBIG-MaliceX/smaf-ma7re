// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10115210
// address: 0x10115210
// end: 0x101152dc
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_10115210@<eax>(_DWORD *a1@<eax>)
{
unsigned int v2; // ebp
_DWORD *v3; // edx
_DWORD *result; // eax
unsigned int *v5; // ebx

a1[252] = a1[148]; /*0x1011521e*/
a1[253] = 0; /*0x10115224*/
a1[766] = a1[147]; /*0x10115230*/
v2 = sub_10178150(a1); /*0x10115243*/
if ( v2 < a1[786] ) /*0x10115248*/
{
while ( a1[252] > a1[253] ) /*0x1011525c*/
{
sub_10111ED0((int)a1); /*0x1011525e*/
v2 += sub_10178150(a1); /*0x1011526a*/
if ( v2 >= a1[786] ) /*0x1011526f*/
goto LABEL_4; /*0x1011526f*/
}
goto LABEL_5; /*0x1011525c*/
}
LABEL_4:
if ( a1[252] <= a1[253] ) /*0x1011527d*/
{
LABEL_5:
v3 = (_DWORD *)a1[776]; /*0x1011527f*/
if ( v3 != nullptr ) /*0x10115284*/
a1[776] = v3[8]; /*0x10115289*/
*v3 = a1[786]; /*0x1011528f*/
v3[1] = 255; /*0x10115291*/
v3[6] = -1; /*0x1011529a*/
result = sub_1003F550(result: a1 + 775, a2: v3); /*0x101152a1*/
a1[785] = 0; /*0x101152a7*/
return result; /*0x101152ad*/
}
v5 = (unsigned int *)a1[776]; /*0x101152ae*/
if ( v5 != nullptr ) /*0x101152b3*/
a1[776] = v5[8]; /*0x101152b8*/
*v5 = v2; /*0x101152be*/
v5[7] = 7; /*0x101152c0*/
sub_10112780(a1: v5); /*0x101152c7*/
return sub_1003F550(result: a1 + 775, a2: v5); /*0x101152a6*/
}
