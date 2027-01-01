// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10017FA4
// address: 0x10017fa4
// end: 0x10018041
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__fastcall sub_10017FA4(int a1)
{
_DWORD *v1; // edx
_DWORD *result; // eax
unsigned int v3; // ecx

v1 = (_DWORD *)(a1 + 43916); /*0x10017fa5*/
do /*0x10018020*/
{
v1[690528] = 0; /*0x10017fb3*/
*v1 = 0; /*0x10017fb9*/
v1[690560] = 0; /*0x10017fbb*/
v1[32] = 0; /*0x10017fc1*/
v1[690592] = 0; /*0x10017fc7*/
v1[690624] = 0; /*0x10017fcd*/
v1[690656] = 0; /*0x10017fd3*/
v1[690688] = 0; /*0x10017fd9*/
v1[690720] = 0; /*0x10017fdf*/
v1[690752] = 0; /*0x10017fe5*/
v1[690784] = 0; /*0x10017feb*/
v1[690816] = 0; /*0x10017ff1*/
v1[690848] = 0; /*0x10017ff7*/
v1[690880] = 0; /*0x10017ffd*/
v1[690912] = 0; /*0x10018003*/
v1[690944] = 0; /*0x10018009*/
v1[690976] = 0; /*0x1001800f*/
v1[691008] = 0; /*0x10018015*/
++v1; /*0x1001801b*/
}
while ( a1 + 44044 > (unsigned int)v1 ); /*0x10018020*/
result = (_DWORD *)(a1 + 2808076); /*0x10018022*/
v3 = a1 + 2939148; /*0x10018028*/
do /*0x1001803d*/
{
result[0x8000] = 0; /*0x10018030*/
*result++ = 0; /*0x10018036*/
}
while ( v3 > (unsigned int)result ); /*0x1001803d*/
return result; /*0x1001803f*/
}
