// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10058120
// address: 0x10058120
// end: 0x100581d0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10058120(char a1)
{
char v1; // bl
int v2; // esi
int v3; // edi
int v5; // ebp
int v6; // esi
char v7; // al
int v8; // edx
_BYTE v9[8]; // [esp+Ch] [ebp-8h] BYREF

v1 = a1 & 3; /*0x1005812e*/
v2 = 112 * (a1 & 3); /*0x10058133*/
v3 = v2 + dword_107EB9B0; /*0x1005813b*/
if ( *(_DWORD *)(v2 + dword_107EB9B0 + 68) == 0 ) /*0x10058142*/
return -1; /*0x10058146*/
v9[0] = -35; /*0x1005815b*/
v9[1] = v1 | 0x80; /*0x10058160*/
v9[2] = -32; /*0x10058164*/
v9[3] = 0; /*0x10058169*/
v9[4] = 0; /*0x1005816d*/
v9[5] = 0x80; /*0x10058171*/
v5 = sub_10024530(a1: (int)v9, a2: 6u); /*0x1005817b*/
if ( (*(_BYTE *)(v3 + 58) & 0x10) != 0 ) /*0x10058185*/
{
v6 = dword_107EB9B0 + v2; /*0x10058191*/
v7 = sub_100244B0(a1: 142); /*0x10058193*/
v8 = 1; /*0x1005819b*/
if ( (*(_BYTE *)(v6 + 58) & 0x40) != 0 ) /*0x100581a7*/
LOBYTE(v8) = 3; /*0x100581a9*/
LOBYTE(v8) = v7 & ~((_BYTE)v8 << v1); /*0x100581af*/
sub_10024430(a1: 142, a2: v8); /*0x100581b7*/
}
*(_DWORD *)(v3 + 68) = 1; /*0x100581c2*/
return v5; /*0x10058144*/
}
