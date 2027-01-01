// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101FF300
// address: 0x101ff300
// end: 0x101ff418
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_101FF300(char a1)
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

v1 = a1 & 3; /*0x101ff316*/
v2 = dword_10A6C2F0 + 112 * v1; /*0x101ff323*/
v9 = v1; /*0x101ff328*/
if ( *(_DWORD *)(v2 + 68) == 2 )
{
v3 = sub_100FF0F0(a1: v1); /*0x101ff33a*/
v4 = sub_101FEF20(a1: v9); /*0x101ff346*/
if ( *(_BYTE *)(v2 + 61) == 1 && v4 >= *(_DWORD *)(v2 + 24) ) /*0x101ff355*/
{
v5 = *(_DWORD *)(v2 + 4); /*0x101ff357*/
*(_BYTE *)(v2 + 61) = 0; /*0x101ff35e*/
if ( v5 != 0 ) /*0x101ff364*/
sub_101CBB20(a1: 2, a2: *(unsigned __int8 *)(v2 + 56), a3: (CWnd *)6, a4: 0); /*0x101ff376*/
else
sub_101CBB20(a1: 6, a2: *(unsigned __int8 *)(v2 + 56), a3: (CWnd *)6, a4: 0); /*0x101ff36d*/
}
v6 = *(_DWORD *)(v2 + 28); /*0x101ff37e*/
if ( *(_DWORD *)(v2 + 4) != v6 )
v3 = v4 < v6 ? 0 : 0x80;
if ( v3 < 0 ) /*0x101ff395*/
{
v8[0] = -35; /*0x101ff3a6*/
v8[1] = v9 | 0x80; /*0x101ff3ab*/
v8[2] = -32; /*0x101ff3af*/
v8[3] = 0; /*0x101ff3b4*/
v8[4] = 0; /*0x101ff3b9*/
v8[5] = 0x80; /*0x101ff3be*/
sub_101CC8D0(a1: (int)v8, a2: 6u); /*0x101ff3c3*/
v7 = *(_BYTE *)(v2 + 58); /*0x101ff3c8*/
*(_DWORD *)(v2 + 68) = 1; /*0x101ff3d0*/
if ( (v7 & 0x10) != 0 ) /*0x101ff3d7*/
sub_101FD7A0(a1: v9, a2: 0); /*0x101ff3dd*/
if ( *(_DWORD *)(v2 + 4) != 0 ) /*0x101ff3ee*/
sub_101CBB20(a1: 2, a2: *(unsigned __int8 *)(v2 + 56), a3: (CWnd *)7, a4: 0); /*0x101ff400*/
else
sub_101CBB20(a1: 6, a2: *(unsigned __int8 *)(v2 + 56), a3: (CWnd *)7, a4: 0); /*0x101ff3f7*/
}
}
}
