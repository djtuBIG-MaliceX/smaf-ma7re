// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10127240
// address: 0x10127240
// end: 0x1012730b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10127240(char a1)
{
char v1; // bl
int v2; // esi
int v3; // edi
int v5; // ebp
int v6; // esi
char v7; // al
char v8; // dl
_BYTE v9[8]; // [esp+Ch] [ebp-Ch] BYREF

v1 = a1 & 3; /*0x1012724e*/
v2 = 112 * (a1 & 3); /*0x10127253*/
v3 = v2 + dword_109D1768; /*0x10127264*/
if ( *(_DWORD *)(v2 + dword_109D1768 + 68) == 0 ) /*0x1012726b*/
return -1; /*0x1012726f*/
v9[0] = -35; /*0x1012728d*/
v9[1] = v1 | 0x80; /*0x10127292*/
v9[2] = -32; /*0x10127296*/
v9[3] = 0; /*0x1012729b*/
v9[4] = 0; /*0x1012729f*/
v9[5] = 0x80; /*0x101272a3*/
v5 = sub_100FDFA0(a1: (int)v9, a2: 6u); /*0x101272ad*/
if ( (*(_BYTE *)(v3 + 58) & 0x10) != 0 ) /*0x101272b7*/
{
v6 = dword_109D1768 + v2; /*0x101272c3*/
v7 = sub_100FDF20(); /*0x101272c5*/
v8 = 1; /*0x101272cd*/
if ( (*(_BYTE *)(v6 + 58) & 0x40) != 0 ) /*0x101272d9*/
v8 = 3; /*0x101272db*/
sub_100FDEA0(a1: 142, a2: v7 & ~(v8 << v1)); /*0x101272e9*/
}
*(_DWORD *)(v3 + 68) = 1; /*0x101272f8*/
return v5; /*0x1012726d*/
}
