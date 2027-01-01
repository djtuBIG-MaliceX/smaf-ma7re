// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10018044
// address: 0x10018044
// end: 0x100180a5
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__fastcall sub_10018044(int a1)
{
_DWORD *v1; // edx
_DWORD *result; // eax
unsigned int v3; // ecx

v1 = (_DWORD *)(a1 + 43660); /*0x10018045*/
do /*0x1001807e*/
{
v1[592128] = 0; /*0x10018053*/
*v1 = 0; /*0x10018059*/
v1[624928] = 0; /*0x1001805b*/
v1[32] = 0; /*0x10018061*/
v1[657728] = 0; /*0x10018067*/
v1[690528] = 0; /*0x1001806d*/
v1[690560] = 0; /*0x10018073*/
++v1; /*0x10018079*/
}
while ( a1 + 43788 > (unsigned int)v1 ); /*0x1001807e*/
result = (_DWORD *)(a1 + 2412300); /*0x10018080*/
v3 = a1 + 2543372; /*0x10018086*/
do /*0x100180a1*/
{
result[32800] = 0; /*0x1001808e*/
*result = 0; /*0x10018094*/
result[65600] = 0; /*0x10018096*/
++result; /*0x1001809c*/
}
while ( v3 > (unsigned int)result ); /*0x100180a1*/
return result; /*0x100180a3*/
}
