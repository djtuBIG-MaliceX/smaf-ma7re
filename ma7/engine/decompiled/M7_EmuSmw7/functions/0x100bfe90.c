// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100BFE90
// address: 0x100bfe90
// end: 0x100bff5b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100BFE90(char a1)
{
char v1; // bl
int v2; // esi
int v3; // edi
int v5; // ebp
int v6; // esi
char v7; // al
int v8; // edx
_BYTE v9[8]; // [esp+Ch] [ebp-Ch] BYREF

v1 = a1 & 3; /*0x100bfe9e*/
v2 = 112 * (a1 & 3); /*0x100bfea3*/
v3 = v2 + dword_10991500; /*0x100bfeb4*/
if ( *(_DWORD *)(v2 + dword_10991500 + 68) == 0 ) /*0x100bfebb*/
return -1; /*0x100bfebf*/
v9[0] = -35; /*0x100bfedd*/
v9[1] = v1 | 0x80; /*0x100bfee2*/
v9[2] = -32; /*0x100bfee6*/
v9[3] = 0; /*0x100bfeeb*/
v9[4] = 0; /*0x100bfeef*/
v9[5] = 0x80; /*0x100bfef3*/
v5 = sub_10096D00(a1: (int)v9, a2: 6u); /*0x100bfefd*/
if ( (*(_BYTE *)(v3 + 58) & 0x10) != 0 ) /*0x100bff07*/
{
v6 = dword_10991500 + v2; /*0x100bff13*/
v7 = sub_10096C80(a1: 142); /*0x100bff15*/
v8 = 1; /*0x100bff1d*/
if ( (*(_BYTE *)(v6 + 58) & 0x40) != 0 ) /*0x100bff29*/
LOBYTE(v8) = 3; /*0x100bff2b*/
LOBYTE(v8) = v7 & ~((_BYTE)v8 << v1); /*0x100bff31*/
sub_10096C00(a1: 142, a2: v8); /*0x100bff39*/
}
*(_DWORD *)(v3 + 68) = 1; /*0x100bff48*/
return v5; /*0x100bfebd*/
}
