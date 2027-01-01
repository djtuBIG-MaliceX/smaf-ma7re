// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102634E0
// address: 0x102634e0
// end: 0x1026356a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102634E0(int a1)
{
int v1; // ebx
int result; // eax
_BYTE v3[8]; // [esp+4h] [ebp-Ch] BYREF

v1 = a1; /*0x102634ed*/
LOBYTE(a1) = 1 << a1; /*0x102634fb*/
sub_1023CAF0(); /*0x10263500*/
sub_10025EE0(a1: 11, a2: a1); /*0x1026350c*/
v3[0] = -35; /*0x1026351f*/
v3[1] = v1 | 0x80; /*0x10263524*/
v3[2] = -32; /*0x10263528*/
v3[3] = 0; /*0x1026352c*/
v3[4] = 0; /*0x10263531*/
v3[5] = 0x80; /*0x10263536*/
v3[6] = -28; /*0x1026353b*/
v3[7] = -32; /*0x10263540*/
sub_1023B900(a1: (int)v3, a2: 8u); /*0x10263544*/
result = dword_10AAC4A8; /*0x1026354c*/
*(_DWORD *)(112 * v1 + dword_10AAC4A8 + 68) = 1; /*0x10263558*/
return result; /*0x10263560*/
}
