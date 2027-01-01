// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101FF8B0
// address: 0x101ff8b0
// end: 0x101ff934
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101FF8B0(char a1)
{
int v1; // esi
char v2; // al
int result; // eax
_BYTE v4[8]; // [esp+8h] [ebp-Ch] BYREF

v1 = 112 * (a1 & 3); /*0x101ff8c3*/
if ( *(_DWORD *)(v1 + dword_10A6C2F0 + 68) == 3 ) /*0x101ff8d4*/
sub_101FF300(a1: a1 & 3); /*0x101ff8d7*/
v2 = *(_BYTE *)(v1 + dword_10A6C2F0 + 58) & 3 | 0x80; /*0x101ff8f3*/
v4[0] = -35; /*0x101ff8f8*/
v4[1] = a1 & 3; /*0x101ff8fd*/
v4[2] = v2; /*0x101ff901*/
v4[3] = -28; /*0x101ff905*/
v4[4] = 0x80; /*0x101ff90a*/
result = sub_101CC8D0(a1: (int)v4, a2: 5u); /*0x101ff90f*/
*(_DWORD *)(v1 + dword_10A6C2F0 + 68) = 0; /*0x101ff91d*/
return result; /*0x101ff925*/
}
