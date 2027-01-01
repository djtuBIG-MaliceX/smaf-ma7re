// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1024D9E0
// address: 0x1024d9e0
// end: 0x1024da82
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_1024D9E0@<eax>(
_DWORD *result@<eax>,
int a2@<ecx>,
_DWORD *a3,
int a4,
unsigned int a5,
int a6,
unsigned int a7)
{
_DWORD *v7; // edx

if ( a2 == 0 ) /*0x1024d9f8*/
goto LABEL_9; /*0x1024d9f8*/
if ( a7 >= 0x80 ) /*0x1024da02*/
{
if ( a5 <= 0xC ) /*0x1024da07*/
return sub_1024D960(result, a2: a4, a3: a5, a4: a3, a5: a6, a6: a2); /*0x1024da17*/
if ( a5 >= 0x5C ) /*0x1024da1b*/
return sub_1024D960(result, a2: a4, a3: a5 - 79, a4: a3, a5: a6, a6: a2); /*0x1024da2e*/
}
v7 = (_DWORD *)result[3]; /*0x1024da2f*/
if ( v7 != nullptr ) /*0x1024da34*/
{
result[3] = v7[4]; /*0x1024da39*/
*v7 = a2 + *a3; /*0x1024da40*/
v7[1] = 1; /*0x1024da42*/
v7[2] = a4; /*0x1024da49*/
v7[3] = a5; /*0x1024da4c*/
sub_10175F60(result, a2: v7); /*0x1024da4f*/
a3[3] = a5; /*0x1024da58*/
a3[2] = a4; /*0x1024da5c*/
a3[1] = 0; /*0x1024da5f*/
a3[4] = a6; /*0x1024da66*/
return (_DWORD *)a6; /*0x1024da54*/
}
else
{
LABEL_9:
a3[2] = 0; /*0x1024da6e*/
a3[3] = 0; /*0x1024da71*/
a3[4] = 0; /*0x1024da74*/
a3[1] = 27; /*0x1024da77*/
}
return result; /*0x1024da13*/
}
