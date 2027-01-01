// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10127E80
// address: 0x10127e80
// end: 0x10127f04
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10127E80(char a1)
{
int v1; // esi
char v2; // al
int result; // eax
_BYTE v4[8]; // [esp+8h] [ebp-Ch] BYREF

v1 = 112 * (a1 & 3); /*0x10127e93*/
if ( *(_DWORD *)(v1 + dword_109D1768 + 68) == 3 ) /*0x10127ea4*/
sub_101278D0(a1: a1 & 3); /*0x10127ea7*/
v2 = *(_BYTE *)(v1 + dword_109D1768 + 58) & 3 | 0x80; /*0x10127ec3*/
v4[0] = -35; /*0x10127ec8*/
v4[1] = a1 & 3; /*0x10127ecd*/
v4[2] = v2; /*0x10127ed1*/
v4[3] = -28; /*0x10127ed5*/
v4[4] = 0x80; /*0x10127eda*/
result = sub_100FDFA0(a1: (int)v4, a2: 5u); /*0x10127edf*/
*(_DWORD *)(v1 + dword_109D1768 + 68) = 0; /*0x10127eed*/
return result; /*0x10127ef5*/
}
