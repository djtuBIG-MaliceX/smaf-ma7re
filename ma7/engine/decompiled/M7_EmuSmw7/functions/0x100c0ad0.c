// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C0AD0
// address: 0x100c0ad0
// end: 0x100c0b54
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100C0AD0(char a1)
{
int v1; // esi
char v2; // al
int result; // eax
_BYTE v4[8]; // [esp+8h] [ebp-Ch] BYREF

v1 = 112 * (a1 & 3); /*0x100c0ae3*/
if ( *(_DWORD *)(v1 + dword_10991500 + 68) == 3 ) /*0x100c0af4*/
sub_100C0520(a1: a1 & 3); /*0x100c0af7*/
v2 = *(_BYTE *)(v1 + dword_10991500 + 58) & 3 | 0x80; /*0x100c0b13*/
v4[0] = -35; /*0x100c0b18*/
v4[1] = a1 & 3; /*0x100c0b1d*/
v4[2] = v2; /*0x100c0b21*/
v4[3] = -28; /*0x100c0b25*/
v4[4] = 0x80; /*0x100c0b2a*/
result = sub_10096D00(a1: (int)v4, a2: 5u); /*0x100c0b2f*/
*(_DWORD *)(v1 + dword_10991500 + 68) = 0; /*0x100c0b3d*/
return result; /*0x100c0b45*/
}
