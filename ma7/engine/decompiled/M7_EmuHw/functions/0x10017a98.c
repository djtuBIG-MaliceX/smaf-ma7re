// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10017A98
// address: 0x10017a98
// end: 0x10017b29
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__fastcall sub_10017A98(int a1)
{
_DWORD *v1; // edx
_DWORD *result; // eax
unsigned int v3; // ecx

v1 = (_DWORD *)(a1 + 44300); /*0x10017a99*/
do /*0x10017ae4*/
{
v1[66368] = 0; /*0x10017aa7*/
*v1 = 0; /*0x10017aad*/
v1[99168] = 0; /*0x10017aaf*/
v1[736] = 0; /*0x10017ab5*/
v1[768] = 0; /*0x10017abb*/
v1[131968] = 0; /*0x10017ac1*/
v1[263072] = 0; /*0x10017ac7*/
v1[263104] = 0; /*0x10017acd*/
v1[800] = 0; /*0x10017ad3*/
v1[32] = 0; /*0x10017ad9*/
++v1; /*0x10017adf*/
}
while ( a1 + 44428 > (unsigned int)v1 ); /*0x10017ae4*/
result = (_DWORD *)(a1 + 47628); /*0x10017ae6*/
v3 = a1 + 178700; /*0x10017aec*/
do /*0x10017b25*/
{
result[0x8000] = 0; /*0x10017af4*/
*result = 0; /*0x10017afa*/
result[65568] = 0; /*0x10017afc*/
result[98368] = 0; /*0x10017b02*/
result[131168] = 0; /*0x10017b08*/
result[163936] = 0; /*0x10017b0e*/
result[196704] = 0; /*0x10017b14*/
result[229472] = 0; /*0x10017b1a*/
++result; /*0x10017b20*/
}
while ( v3 > (unsigned int)result ); /*0x10017b25*/
return result; /*0x10017b27*/
}
