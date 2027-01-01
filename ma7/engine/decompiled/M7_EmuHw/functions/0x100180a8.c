// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100180A8
// address: 0x100180a8
// end: 0x10018139
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__fastcall sub_100180A8(int a1)
{
_DWORD *v1; // edx
_DWORD *result; // eax
unsigned int v3; // ecx

v1 = (_DWORD *)(a1 + 43660); /*0x100180a9*/
do /*0x100180f4*/
{
v1[329728] = 0; /*0x100180b7*/
*v1 = 0; /*0x100180bd*/
v1[329760] = 0; /*0x100180bf*/
v1[32] = 0; /*0x100180c5*/
v1[329792] = 0; /*0x100180cb*/
v1[395360] = 0; /*0x100180d1*/
v1[428160] = 0; /*0x100180d7*/
v1[460960] = 0; /*0x100180dd*/
v1[592064] = 0; /*0x100180e3*/
v1[592096] = 0; /*0x100180e9*/
++v1; /*0x100180ef*/
}
while ( a1 + 43788 > (unsigned int)v1 ); /*0x100180f4*/
result = (_DWORD *)(a1 + 1362956); /*0x100180f6*/
v3 = a1 + 1494028; /*0x100180fc*/
do /*0x10018135*/
{
result[0x8000] = 0; /*0x10018104*/
*result = 0; /*0x1001810a*/
result[65568] = 0; /*0x1001810c*/
result[98368] = 0; /*0x10018112*/
result[131168] = 0; /*0x10018118*/
result[163936] = 0; /*0x1001811e*/
result[196704] = 0; /*0x10018124*/
result[229472] = 0; /*0x1001812a*/
++result; /*0x10018130*/
}
while ( v3 > (unsigned int)result ); /*0x10018135*/
return result; /*0x10018137*/
}
