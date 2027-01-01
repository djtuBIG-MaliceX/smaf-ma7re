// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1018D9B0
// address: 0x1018d9b0
// end: 0x1018da28
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1018D9B0(int a1)
{
int v1; // ebx
int result; // eax
_BYTE v3[8]; // [esp+4h] [ebp-8h] BYREF

v1 = a1; /*0x1018d9b4*/
LOBYTE(a1) = 1 << a1; /*0x1018d9c2*/
sub_10166280(); /*0x1018d9c7*/
sub_10025EE0(a1: 11, a2: a1); /*0x1018d9d3*/
v3[0] = -35; /*0x1018d9e6*/
v3[1] = v1 | 0x80; /*0x1018d9eb*/
v3[2] = -32; /*0x1018d9ef*/
v3[3] = 0; /*0x1018d9f3*/
v3[4] = 0; /*0x1018d9f8*/
v3[5] = 0x80; /*0x1018d9fd*/
v3[6] = -28; /*0x1018da02*/
v3[7] = -32; /*0x1018da07*/
sub_10165180(a1: (int)v3, a2: 8u); /*0x1018da0b*/
result = dword_10A119D0; /*0x1018da10*/
*(_DWORD *)(112 * v1 + dword_10A119D0 + 68) = 1; /*0x1018da1b*/
return result; /*0x1018da23*/
}
