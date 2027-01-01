// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101FE030
// address: 0x101fe030
// end: 0x101fe0ba
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101FE030(int a1)
{
int v1; // ebx
int result; // eax
_BYTE v3[8]; // [esp+4h] [ebp-Ch] BYREF

v1 = a1; /*0x101fe03d*/
LOBYTE(a1) = 1 << a1; /*0x101fe04b*/
sub_101CDAD0(); /*0x101fe050*/
sub_10025EE0(a1: 11, a2: a1); /*0x101fe05c*/
v3[0] = -35; /*0x101fe06f*/
v3[1] = v1 | 0x80; /*0x101fe074*/
v3[2] = -32; /*0x101fe078*/
v3[3] = 0; /*0x101fe07c*/
v3[4] = 0; /*0x101fe081*/
v3[5] = 0x80; /*0x101fe086*/
v3[6] = -28; /*0x101fe08b*/
v3[7] = -32; /*0x101fe090*/
sub_101CC8D0(a1: (int)v3, a2: 8u); /*0x101fe094*/
result = dword_10A6C2F0; /*0x101fe09c*/
*(_DWORD *)(112 * v1 + dword_10A6C2F0 + 68) = 1; /*0x101fe0a8*/
return result; /*0x101fe0b0*/
}
