// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1018E440
// address: 0x1018e440
// end: 0x1018e4f0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1018E440(char a1)
{
char v1; // bl
int v2; // esi
int v3; // edi
int v5; // ebp
int v6; // esi
char v7; // al
char v8; // dl
_BYTE v9[8]; // [esp+Ch] [ebp-8h] BYREF

v1 = a1 & 3; /*0x1018e44e*/
v2 = 112 * (a1 & 3); /*0x1018e453*/
v3 = v2 + dword_10A119D0; /*0x1018e45b*/
if ( *(_DWORD *)(v2 + dword_10A119D0 + 68) == 0 ) /*0x1018e462*/
return -1; /*0x1018e466*/
v9[0] = -35; /*0x1018e47b*/
v9[1] = v1 | 0x80; /*0x1018e480*/
v9[2] = -32; /*0x1018e484*/
v9[3] = 0; /*0x1018e489*/
v9[4] = 0; /*0x1018e48d*/
v9[5] = 0x80; /*0x1018e491*/
v5 = sub_10165180(a1: (int)v9, a2: 6u); /*0x1018e49b*/
if ( (*(_BYTE *)(v3 + 58) & 0x10) != 0 ) /*0x1018e4a5*/
{
v6 = dword_10A119D0 + v2; /*0x1018e4b1*/
v7 = sub_10165100(); /*0x1018e4b3*/
v8 = 1; /*0x1018e4bb*/
if ( (*(_BYTE *)(v6 + 58) & 0x40) != 0 ) /*0x1018e4c7*/
v8 = 3; /*0x1018e4c9*/
sub_10165080(a1: 142, a2: v7 & ~(v8 << v1)); /*0x1018e4d7*/
}
*(_DWORD *)(v3 + 68) = 1; /*0x1018e4e2*/
return v5; /*0x1018e464*/
}
