// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101266E0
// address: 0x101266e0
// end: 0x1012676a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101266E0(int a1)
{
int v1; // ebx
int result; // eax
_BYTE v3[8]; // [esp+4h] [ebp-Ch] BYREF

v1 = a1; /*0x101266ed*/
LOBYTE(a1) = 1 << a1; /*0x101266fb*/
sub_100FF210(); /*0x10126700*/
sub_10025EE0(a1: 11, a2: a1); /*0x1012670c*/
v3[0] = -35; /*0x1012671f*/
v3[1] = v1 | 0x80; /*0x10126724*/
v3[2] = -32; /*0x10126728*/
v3[3] = 0; /*0x1012672c*/
v3[4] = 0; /*0x10126731*/
v3[5] = 0x80; /*0x10126736*/
v3[6] = -28; /*0x1012673b*/
v3[7] = -32; /*0x10126740*/
sub_100FDFA0(a1: (int)v3, a2: 8u); /*0x10126744*/
result = dword_109D1768; /*0x1012674c*/
*(_DWORD *)(112 * v1 + dword_109D1768 + 68) = 1; /*0x10126758*/
return result; /*0x10126760*/
}
