// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100575B0
// address: 0x100575b0
// end: 0x10057628
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100575B0(int a1)
{
int v1; // ebx
int result; // eax
_BYTE v3[8]; // [esp+4h] [ebp-8h] BYREF

v1 = a1; /*0x100575b4*/
LOBYTE(a1) = 1 << a1; /*0x100575c2*/
sub_10025610(a1, a2: 0); /*0x100575c7*/
sub_10025EE0(a1: 11, a2: a1); /*0x100575d3*/
v3[0] = -35; /*0x100575e6*/
v3[1] = v1 | 0x80; /*0x100575eb*/
v3[2] = -32; /*0x100575ef*/
v3[3] = 0; /*0x100575f3*/
v3[4] = 0; /*0x100575f8*/
v3[5] = 0x80; /*0x100575fd*/
v3[6] = -28; /*0x10057602*/
v3[7] = -32; /*0x10057607*/
sub_10024530(a1: (int)v3, a2: 8u); /*0x1005760b*/
result = dword_107EB9B0; /*0x10057610*/
*(_DWORD *)(112 * v1 + dword_107EB9B0 + 68) = 1; /*0x1005761b*/
return result; /*0x10057623*/
}
