// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102646D0
// address: 0x102646d0
// end: 0x102647e8
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_102646D0(char a1)
{
int v1; // eax
int v2; // esi
char v3; // bl
unsigned int v4; // edi
int v5; // eax
unsigned int v6; // eax
char v7; // al
_BYTE v8[8]; // [esp+4h] [ebp-Ch] BYREF
int v9; // [esp+14h] [ebp+4h]

v1 = a1 & 3; /*0x102646e6*/
v2 = dword_10AAC4A8 + 112 * v1; /*0x102646f3*/
v9 = v1; /*0x102646f8*/
if ( *(_DWORD *)(v2 + 68) == 2 )
{
v3 = sub_100FF0F0(a1: v1); /*0x1026470a*/
v4 = sub_102642F0(a1: v9); /*0x10264716*/
if ( *(_BYTE *)(v2 + 61) == 1 && v4 >= *(_DWORD *)(v2 + 24) ) /*0x10264725*/
{
v5 = *(_DWORD *)(v2 + 4); /*0x10264727*/
*(_BYTE *)(v2 + 61) = 0; /*0x1026472e*/
if ( v5 != 0 ) /*0x10264734*/
sub_10230950(a1: 2, a2: *(unsigned __int8 *)(v2 + 56), a3: (CWnd *)6, a4: 0); /*0x10264746*/
else
sub_10230950(a1: 6, a2: *(unsigned __int8 *)(v2 + 56), a3: (CWnd *)6, a4: 0); /*0x1026473d*/
}
v6 = *(_DWORD *)(v2 + 28); /*0x1026474e*/
if ( *(_DWORD *)(v2 + 4) != v6 )
v3 = v4 < v6 ? 0 : 0x80;
if ( v3 < 0 ) /*0x10264765*/
{
v8[0] = -35; /*0x10264776*/
v8[1] = v9 | 0x80; /*0x1026477b*/
v8[2] = -32; /*0x1026477f*/
v8[3] = 0; /*0x10264784*/
v8[4] = 0; /*0x10264789*/
v8[5] = 0x80; /*0x1026478e*/
sub_1023B900(a1: (int)v8, a2: 6u); /*0x10264793*/
v7 = *(_BYTE *)(v2 + 58); /*0x10264798*/
*(_DWORD *)(v2 + 68) = 1; /*0x102647a0*/
if ( (v7 & 0x10) != 0 ) /*0x102647a7*/
sub_10262C50(a1: v9, a2: 0); /*0x102647ad*/
if ( *(_DWORD *)(v2 + 4) != 0 ) /*0x102647be*/
sub_10230950(a1: 2, a2: *(unsigned __int8 *)(v2 + 56), a3: (CWnd *)7, a4: 0); /*0x102647d0*/
else
sub_10230950(a1: 6, a2: *(unsigned __int8 *)(v2 + 56), a3: (CWnd *)7, a4: 0); /*0x102647c7*/
}
}
}
