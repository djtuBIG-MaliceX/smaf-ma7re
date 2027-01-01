// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10032EC0
// address: 0x10032ec0
// end: 0x10032f5d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10032EC0@<eax>(int result@<eax>, int a2@<edx>, int a3@<esi>, int a4, int a5)
{
char v5; // di
unsigned __int8 v6; // cl
_DWORD *v7; // eax
unsigned int v8; // ecx

v5 = result; /*0x10032ec3*/
if ( a3 >= 0 ) /*0x10032ec5*/
{
v6 = *(_BYTE *)(a2 + 439); /*0x10032ecb*/
if ( v6 < 0x88u ) /*0x10032ed4*/
{
*(_BYTE *)(a2 + 439) = v6 + 1; /*0x10032edf*/
v7 = (_DWORD *)(a2 + 20 * v6 + 28952); /*0x10032eec*/
v7[2] = a4; /*0x10032ef3*/
*v7 = 34; /*0x10032efa*/
v7[1] = a3; /*0x10032f00*/
v7[3] = a5; /*0x10032f03*/
if ( *(_BYTE *)(a2 + 13) == 0 || *(_BYTE *)(a2 + 31859) == 1 ) /*0x10032f14*/
v8 = dword_1032F7B8[v5 & 0x7F]; /*0x10032f25*/
else
v8 = dword_1032F9B8[v5 & 0x7F]; /*0x10032f19*/
if ( v8 > 0xC0 ) /*0x10032f32*/
v8 = 192; /*0x10032f34*/
v7[4] = dword_1032FBB8[v8]; /*0x10032f40*/
result = (a3 * *(unsigned __int8 *)(a2 + 1)) << 10; /*0x10032f50*/
*(_DWORD *)(a2 + 496) += result; /*0x10032f55*/
}
}
return result; /*0x10032f5b*/
}
