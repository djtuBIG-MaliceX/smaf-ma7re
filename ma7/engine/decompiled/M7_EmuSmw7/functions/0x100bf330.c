// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100BF330
// address: 0x100bf330
// end: 0x100bf3ba
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100BF330(int a1)
{
int v1; // ebx
int result; // eax
_BYTE v3[8]; // [esp+4h] [ebp-Ch] BYREF

v1 = a1; /*0x100bf33d*/
LOBYTE(a1) = 1 << a1; /*0x100bf34b*/
sub_10097EF0(a1, a2: 0); /*0x100bf350*/
sub_10025EE0(a1: 11, a2: a1); /*0x100bf35c*/
v3[0] = -35; /*0x100bf36f*/
v3[1] = v1 | 0x80; /*0x100bf374*/
v3[2] = -32; /*0x100bf378*/
v3[3] = 0; /*0x100bf37c*/
v3[4] = 0; /*0x100bf381*/
v3[5] = 0x80; /*0x100bf386*/
v3[6] = -28; /*0x100bf38b*/
v3[7] = -32; /*0x100bf390*/
sub_10096D00(a1: (int)v3, a2: 8u); /*0x100bf394*/
result = dword_10991500; /*0x100bf39c*/
*(_DWORD *)(112 * v1 + dword_10991500 + 68) = 1; /*0x100bf3a8*/
return result; /*0x100bf3b0*/
}
