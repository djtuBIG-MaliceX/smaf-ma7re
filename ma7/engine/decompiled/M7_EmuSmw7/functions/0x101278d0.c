// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101278D0
// address: 0x101278d0
// end: 0x101279e8
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_101278D0(char a1)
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

v1 = a1 & 3; /*0x101278e6*/
v2 = dword_109D1768 + 112 * v1; /*0x101278f3*/
v9 = v1; /*0x101278f8*/
if ( *(_DWORD *)(v2 + 68) == 2 )
{
v3 = sub_100FF0F0(a1: v1); /*0x1012790a*/
v4 = sub_101274F0(a1: v9); /*0x10127916*/
if ( *(_BYTE *)(v2 + 61) == 1 && v4 >= *(_DWORD *)(v2 + 24) ) /*0x10127925*/
{
v5 = *(_DWORD *)(v2 + 4); /*0x10127927*/
*(_BYTE *)(v2 + 61) = 0; /*0x1012792e*/
if ( v5 != 0 ) /*0x10127934*/
sub_100FD1F0(a1: 2, a2: *(unsigned __int8 *)(v2 + 56), a3: (CWnd *)6, a4: 0); /*0x10127946*/
else
sub_100FD1F0(a1: 6, a2: *(unsigned __int8 *)(v2 + 56), a3: (CWnd *)6, a4: 0); /*0x1012793d*/
}
v6 = *(_DWORD *)(v2 + 28); /*0x1012794e*/
if ( *(_DWORD *)(v2 + 4) != v6 )
v3 = v4 < v6 ? 0 : 0x80;
if ( v3 < 0 ) /*0x10127965*/
{
v8[0] = -35; /*0x10127976*/
v8[1] = v9 | 0x80; /*0x1012797b*/
v8[2] = -32; /*0x1012797f*/
v8[3] = 0; /*0x10127984*/
v8[4] = 0; /*0x10127989*/
v8[5] = 0x80; /*0x1012798e*/
sub_100FDFA0(a1: (int)v8, a2: 6u); /*0x10127993*/
v7 = *(_BYTE *)(v2 + 58); /*0x10127998*/
*(_DWORD *)(v2 + 68) = 1; /*0x101279a0*/
if ( (v7 & 0x10) != 0 ) /*0x101279a7*/
sub_10125E50(a1: v9, a2: 0); /*0x101279ad*/
if ( *(_DWORD *)(v2 + 4) != 0 ) /*0x101279be*/
sub_100FD1F0(a1: 2, a2: *(unsigned __int8 *)(v2 + 56), a3: (CWnd *)7, a4: 0); /*0x101279d0*/
else
sub_100FD1F0(a1: 6, a2: *(unsigned __int8 *)(v2 + 56), a3: (CWnd *)7, a4: 0); /*0x101279c7*/
}
}
}
