// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10017BB0
// address: 0x10017bb0
// end: 0x10017c41
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__fastcall sub_10017BB0(int a1)
{
_DWORD *v1; // edx
_DWORD *result; // eax
unsigned int v3; // ecx

v1 = (_DWORD *)(a1 + 46732); /*0x10017bb1*/
do /*0x10017c20*/
{
v1[295552] = 0; /*0x10017bbf*/
*v1 = 0; /*0x10017bc5*/
v1[295584] = 0; /*0x10017bc7*/
v1[32] = 0; /*0x10017bcd*/
v1[295616] = 0; /*0x10017bd3*/
v1[295648] = 0; /*0x10017bd9*/
v1[295680] = 0; /*0x10017bdf*/
v1[295712] = 0; /*0x10017be5*/
v1[295744] = 0; /*0x10017beb*/
v1[328544] = 0; /*0x10017bf1*/
v1[328576] = 0; /*0x10017bf7*/
v1[328608] = 0; /*0x10017bfd*/
v1[328640] = 0; /*0x10017c03*/
v1[328672] = 0; /*0x10017c09*/
v1[328704] = 0; /*0x10017c0f*/
v1[328736] = 0; /*0x10017c15*/
++v1; /*0x10017c1b*/
}
while ( a1 + 46860 > (unsigned int)v1 ); /*0x10017c20*/
result = (_DWORD *)(a1 + 1097868); /*0x10017c22*/
v3 = a1 + 1228940; /*0x10017c28*/
do /*0x10017c3d*/
{
result[32992] = 0; /*0x10017c30*/
*result++ = 0; /*0x10017c36*/
}
while ( v3 > (unsigned int)result ); /*0x10017c3d*/
return result; /*0x10017c3f*/
}
