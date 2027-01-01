// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1018EA80
// address: 0x1018ea80
// end: 0x1018eb93
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_1018EA80(char a1)
{
int v1; // eax
int v2; // esi
char v3; // bl
unsigned int v4; // edi
int v5; // eax
unsigned int v6; // eax
char v7; // al
_BYTE v8[8]; // [esp+4h] [ebp-8h] BYREF
int v9; // [esp+10h] [ebp+4h]

v1 = a1 & 3; /*0x1018ea8d*/
v2 = dword_10A119D0 + 112 * v1; /*0x1018ea9a*/
v9 = v1; /*0x1018ea9f*/
if ( *(_DWORD *)(v2 + 68) == 2 )
{
v3 = sub_100FF0F0(a1: v1); /*0x1018eab1*/
v4 = sub_1018E6B0(a1: v9); /*0x1018eabd*/
if ( *(_BYTE *)(v2 + 61) == 1 && v4 >= *(_DWORD *)(v2 + 24) ) /*0x1018eacc*/
{
v5 = *(_DWORD *)(v2 + 4); /*0x1018eace*/
*(_BYTE *)(v2 + 61) = 0; /*0x1018ead5*/
if ( v5 != 0 ) /*0x1018eadb*/
sub_101643D0(a1: 2, a2: *(unsigned __int8 *)(v2 + 56), a3: (CWnd *)6, a4: 0); /*0x1018eaed*/
else
sub_101643D0(a1: 6, a2: *(unsigned __int8 *)(v2 + 56), a3: (CWnd *)6, a4: 0); /*0x1018eae4*/
}
v6 = *(_DWORD *)(v2 + 28); /*0x1018eaf5*/
if ( *(_DWORD *)(v2 + 4) != v6 )
v3 = v4 < v6 ? 0 : 0x80;
if ( v3 < 0 ) /*0x1018eb0c*/
{
v8[0] = -35; /*0x1018eb1d*/
v8[1] = v9 | 0x80; /*0x1018eb22*/
v8[2] = -32; /*0x1018eb26*/
v8[3] = 0; /*0x1018eb2b*/
v8[4] = 0; /*0x1018eb30*/
v8[5] = 0x80; /*0x1018eb35*/
sub_10165180(a1: (int)v8, a2: 6u); /*0x1018eb3a*/
v7 = *(_BYTE *)(v2 + 58); /*0x1018eb3f*/
*(_DWORD *)(v2 + 68) = 1; /*0x1018eb47*/
if ( (v7 & 0x10) != 0 ) /*0x1018eb4e*/
sub_1018D150(a1: v9, a2: 0); /*0x1018eb54*/
if ( *(_DWORD *)(v2 + 4) != 0 ) /*0x1018eb65*/
sub_101643D0(a1: 2, a2: *(unsigned __int8 *)(v2 + 56), a3: (CWnd *)7, a4: 0); /*0x1018eb84*/
else
sub_101643D0(a1: 6, a2: *(unsigned __int8 *)(v2 + 56), a3: (CWnd *)7, a4: 0); /*0x1018eb6e*/
}
}
}
