// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10116660
// address: 0x10116660
// end: 0x101166b3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10116660(int a1, int a2, int a3, int a4)
{
unsigned __int8 v4; // dl
_DWORD *v5; // eax
int result; // eax

if ( a2 >= 0 ) /*0x10116667*/
{
v4 = *(_BYTE *)(a1 + 1820); /*0x1011666d*/
*(_BYTE *)(a1 + 1820) = v4 + 1; /*0x10116678*/
v5 = (_DWORD *)(a1 + 20 * v4 + 1824); /*0x10116685*/
v5[2] = a3; /*0x1011668c*/
v5[1] = a2; /*0x10116693*/
*v5 = 1; /*0x10116696*/
v5[3] = a4; /*0x1011669c*/
v5[4] = 0; /*0x1011669f*/
result = (a2 << 12) + *(_DWORD *)(a1 + 60); /*0x101166ac*/
*(_DWORD *)(a1 + 60) = result; /*0x101166ae*/
}
return result; /*0x101166b1*/
}
