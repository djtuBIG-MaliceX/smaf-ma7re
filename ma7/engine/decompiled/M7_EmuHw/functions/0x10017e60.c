// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10017E60
// address: 0x10017e60
// end: 0x10017f03
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__fastcall sub_10017E60(int a1)
{
_DWORD *v1; // edx
_DWORD *result; // eax
unsigned int v3; // ecx

v1 = (_DWORD *)(a1 + 43916); /*0x10017e61*/
do /*0x10017ee2*/
{
v1[822626] = 0; /*0x10017e6f*/
*v1 = 0; /*0x10017e75*/
v1[822658] = 0; /*0x10017e77*/
v1[32] = 0; /*0x10017e7d*/
v1[822690] = 0; /*0x10017e83*/
v1[822722] = 0; /*0x10017e89*/
v1[822754] = 0; /*0x10017e8f*/
v1[822786] = 0; /*0x10017e95*/
v1[822818] = 0; /*0x10017e9b*/
v1[822850] = 0; /*0x10017ea1*/
v1[822882] = 0; /*0x10017ea7*/
v1[822914] = 0; /*0x10017ead*/
v1[822946] = 0; /*0x10017eb3*/
v1[822978] = 0; /*0x10017eb9*/
v1[823010] = 0; /*0x10017ebf*/
v1[823042] = 0; /*0x10017ec5*/
v1[823074] = 0; /*0x10017ecb*/
v1[823106] = 0; /*0x10017ed1*/
v1[823138] = 0; /*0x10017ed7*/
++v1; /*0x10017edd*/
}
while ( a1 + 44044 > (unsigned int)v1 ); /*0x10017ee2*/
result = (_DWORD *)(a1 + 3336596); /*0x10017ee4*/
v3 = a1 + 3467668; /*0x10017eea*/
do /*0x10017eff*/
{
result[0x8000] = 0; /*0x10017ef2*/
*result++ = 0; /*0x10017ef8*/
}
while ( v3 > (unsigned int)result ); /*0x10017eff*/
return result; /*0x10017f01*/
}
