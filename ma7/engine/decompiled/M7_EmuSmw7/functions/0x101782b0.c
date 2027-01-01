// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101782B0
// address: 0x101782b0
// end: 0x10178352
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_101782B0@<eax>(
_DWORD *result@<eax>,
int a2@<ecx>,
_DWORD *a3,
int a4,
unsigned int a5,
int a6,
unsigned int a7)
{
_DWORD *v7; // edx

if ( a2 == 0 ) /*0x101782c8*/
goto LABEL_9; /*0x101782c8*/
if ( a7 >= 0x80 ) /*0x101782d2*/
{
if ( a5 <= 0xC ) /*0x101782d7*/
return sub_10178230(result, a2: a4, a3: a5, a4: a3, a5: a6, a6: a2); /*0x101782e7*/
if ( a5 >= 0x5C ) /*0x101782eb*/
return sub_10178230(result, a2: a4, a3: a5 - 79, a4: a3, a5: a6, a6: a2); /*0x101782fe*/
}
v7 = (_DWORD *)result[3]; /*0x101782ff*/
if ( v7 != nullptr ) /*0x10178304*/
{
result[3] = v7[4]; /*0x10178309*/
*v7 = a2 + *a3; /*0x10178310*/
v7[1] = 1; /*0x10178312*/
v7[2] = a4; /*0x10178319*/
v7[3] = a5; /*0x1017831c*/
sub_10175F60(result, a2: v7); /*0x1017831f*/
a3[3] = a5; /*0x10178328*/
a3[2] = a4; /*0x1017832c*/
a3[1] = 0; /*0x1017832f*/
a3[4] = a6; /*0x10178336*/
return (_DWORD *)a6; /*0x10178324*/
}
else
{
LABEL_9:
a3[2] = 0; /*0x1017833e*/
a3[3] = 0; /*0x10178341*/
a3[4] = 0; /*0x10178344*/
a3[1] = 27; /*0x10178347*/
}
return result; /*0x101782e3*/
}
