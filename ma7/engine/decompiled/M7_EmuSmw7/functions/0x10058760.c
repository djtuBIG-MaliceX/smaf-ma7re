// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10058760
// address: 0x10058760
// end: 0x10058873
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_10058760(char a1)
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

v1 = a1 & 3; /*0x1005876d*/
v2 = dword_107EB9B0 + 112 * v1; /*0x1005877a*/
v9 = v1; /*0x1005877f*/
if ( *(_DWORD *)(v2 + 68) == 2 )
{
v3 = sub_100FF0F0(a1: v1); /*0x10058791*/
v4 = sub_10058390(a1: v9); /*0x1005879d*/
if ( *(_BYTE *)(v2 + 61) == 1 && v4 >= *(_DWORD *)(v2 + 24) ) /*0x100587ac*/
{
v5 = *(_DWORD *)(v2 + 4); /*0x100587ae*/
*(_BYTE *)(v2 + 61) = 0; /*0x100587b5*/
if ( v5 != 0 ) /*0x100587bb*/
sub_10023780(a1: 2, a2: *(unsigned __int8 *)(v2 + 56), a3: (CWnd *)6, a4: 0); /*0x100587cd*/
else
sub_10023780(a1: 6, a2: *(unsigned __int8 *)(v2 + 56), a3: (CWnd *)6, a4: 0); /*0x100587c4*/
}
v6 = *(_DWORD *)(v2 + 28); /*0x100587d5*/
if ( *(_DWORD *)(v2 + 4) != v6 )
v3 = v4 < v6 ? 0 : 0x80;
if ( v3 < 0 ) /*0x100587ec*/
{
v8[0] = -35; /*0x100587fd*/
v8[1] = v9 | 0x80; /*0x10058802*/
v8[2] = -32; /*0x10058806*/
v8[3] = 0; /*0x1005880b*/
v8[4] = 0; /*0x10058810*/
v8[5] = 0x80; /*0x10058815*/
sub_10024530(a1: (int)v8, a2: 6u); /*0x1005881a*/
v7 = *(_BYTE *)(v2 + 58); /*0x1005881f*/
*(_DWORD *)(v2 + 68) = 1; /*0x10058827*/
if ( (v7 & 0x10) != 0 ) /*0x1005882e*/
sub_10056D50(a1: v9, a2: 0); /*0x10058834*/
if ( *(_DWORD *)(v2 + 4) != 0 ) /*0x10058845*/
sub_10023780(a1: 2, a2: *(unsigned __int8 *)(v2 + 56), a3: (CWnd *)7, a4: 0); /*0x10058864*/
else
sub_10023780(a1: 6, a2: *(unsigned __int8 *)(v2 + 56), a3: (CWnd *)7, a4: 0); /*0x1005884e*/
}
}
}
