// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10017F04
// address: 0x10017f04
// end: 0x10017fa1
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__fastcall sub_10017F04(int a1)
{
_DWORD *v1; // edx
_DWORD *result; // eax
unsigned int v3; // ecx

v1 = (_DWORD *)(a1 + 43916); /*0x10017f05*/
do /*0x10017f80*/
{
v1[756577] = 0; /*0x10017f13*/
*v1 = 0; /*0x10017f19*/
v1[756609] = 0; /*0x10017f1b*/
v1[32] = 0; /*0x10017f21*/
v1[756641] = 0; /*0x10017f27*/
v1[756673] = 0; /*0x10017f2d*/
v1[756705] = 0; /*0x10017f33*/
v1[756737] = 0; /*0x10017f39*/
v1[756769] = 0; /*0x10017f3f*/
v1[756801] = 0; /*0x10017f45*/
v1[756833] = 0; /*0x10017f4b*/
v1[756865] = 0; /*0x10017f51*/
v1[756897] = 0; /*0x10017f57*/
v1[756929] = 0; /*0x10017f5d*/
v1[822497] = 0; /*0x10017f63*/
v1[822529] = 0; /*0x10017f69*/
v1[822561] = 0; /*0x10017f6f*/
v1[822593] = 0; /*0x10017f75*/
++v1; /*0x10017f7b*/
}
while ( a1 + 44044 > (unsigned int)v1 ); /*0x10017f80*/
result = (_DWORD *)(a1 + 3071760); /*0x10017f82*/
v3 = a1 + 3202832; /*0x10017f88*/
do /*0x10017f9d*/
{
result[0x8000] = 0; /*0x10017f90*/
*result++ = 0; /*0x10017f96*/
}
while ( v3 > (unsigned int)result ); /*0x10017f9d*/
return result; /*0x10017f9f*/
}
