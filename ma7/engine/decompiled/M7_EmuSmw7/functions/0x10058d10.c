// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10058D10
// address: 0x10058d10
// end: 0x10058d82
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10058D10(char a1)
{
int v1; // esi
char v2; // al
int result; // eax
_BYTE v4[8]; // [esp+8h] [ebp-8h] BYREF

v1 = 112 * (a1 & 3); /*0x10058d23*/
if ( *(_DWORD *)(v1 + dword_107EB9B0 + 68) == 3 ) /*0x10058d2b*/
sub_10058760(a1: a1 & 3); /*0x10058d2e*/
v2 = *(_BYTE *)(v1 + dword_107EB9B0 + 58) & 3 | 0x80; /*0x10058d4a*/
v4[0] = -35; /*0x10058d4f*/
v4[1] = a1 & 3; /*0x10058d54*/
v4[2] = v2; /*0x10058d58*/
v4[3] = -28; /*0x10058d5c*/
v4[4] = 0x80; /*0x10058d61*/
result = sub_10024530(a1: (int)v4, a2: 5u); /*0x10058d66*/
*(_DWORD *)(v1 + dword_107EB9B0 + 68) = 0; /*0x10058d74*/
return result; /*0x10058d7c*/
}
