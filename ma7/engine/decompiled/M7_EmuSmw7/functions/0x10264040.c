// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10264040
// address: 0x10264040
// end: 0x1026410b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10264040(char a1)
{
char v1; // bl
int v2; // esi
int v3; // edi
int v5; // ebp
int v6; // esi
char v7; // al
char v8; // dl
_BYTE v9[8]; // [esp+Ch] [ebp-Ch] BYREF

v1 = a1 & 3; /*0x1026404e*/
v2 = 112 * (a1 & 3); /*0x10264053*/
v3 = v2 + dword_10AAC4A8; /*0x10264064*/
if ( *(_DWORD *)(v2 + dword_10AAC4A8 + 68) == 0 ) /*0x1026406b*/
return -1; /*0x1026406f*/
v9[0] = -35; /*0x1026408d*/
v9[1] = v1 | 0x80; /*0x10264092*/
v9[2] = -32; /*0x10264096*/
v9[3] = 0; /*0x1026409b*/
v9[4] = 0; /*0x1026409f*/
v9[5] = 0x80; /*0x102640a3*/
v5 = sub_1023B900(a1: (int)v9, a2: 6u); /*0x102640ad*/
if ( (*(_BYTE *)(v3 + 58) & 0x10) != 0 ) /*0x102640b7*/
{
v6 = dword_10AAC4A8 + v2; /*0x102640c3*/
v7 = sub_1023B880(); /*0x102640c5*/
v8 = 1; /*0x102640cd*/
if ( (*(_BYTE *)(v6 + 58) & 0x40) != 0 ) /*0x102640d9*/
v8 = 3; /*0x102640db*/
sub_1023B800(a1: 142, a2: v7 & ~(v8 << v1)); /*0x102640e9*/
}
*(_DWORD *)(v3 + 68) = 1; /*0x102640f8*/
return v5; /*0x1026406d*/
}
