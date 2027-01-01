// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C0520
// address: 0x100c0520
// end: 0x100c0638
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_100C0520(char a1)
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

v1 = a1 & 3; /*0x100c0536*/
v2 = dword_10991500 + 112 * v1; /*0x100c0543*/
v9 = v1; /*0x100c0548*/
if ( *(_DWORD *)(v2 + 68) == 2 )
{
v3 = sub_100FF0F0(a1: v1); /*0x100c055a*/
v4 = sub_100C0140(a1: v9); /*0x100c0566*/
if ( *(_BYTE *)(v2 + 61) == 1 && v4 >= *(_DWORD *)(v2 + 24) ) /*0x100c0575*/
{
v5 = *(_DWORD *)(v2 + 4); /*0x100c0577*/
*(_BYTE *)(v2 + 61) = 0; /*0x100c057e*/
if ( v5 != 0 ) /*0x100c0584*/
sub_10095F50(a1: 2, a2: *(unsigned __int8 *)(v2 + 56), a3: (CWnd *)6, a4: 0); /*0x100c0596*/
else
sub_10095F50(a1: 6, a2: *(unsigned __int8 *)(v2 + 56), a3: (CWnd *)6, a4: 0); /*0x100c058d*/
}
v6 = *(_DWORD *)(v2 + 28); /*0x100c059e*/
if ( *(_DWORD *)(v2 + 4) != v6 )
v3 = v4 < v6 ? 0 : 0x80;
if ( v3 < 0 ) /*0x100c05b5*/
{
v8[0] = -35; /*0x100c05c6*/
v8[1] = v9 | 0x80; /*0x100c05cb*/
v8[2] = -32; /*0x100c05cf*/
v8[3] = 0; /*0x100c05d4*/
v8[4] = 0; /*0x100c05d9*/
v8[5] = 0x80; /*0x100c05de*/
sub_10096D00(a1: (int)v8, a2: 6u); /*0x100c05e3*/
v7 = *(_BYTE *)(v2 + 58); /*0x100c05e8*/
*(_DWORD *)(v2 + 68) = 1; /*0x100c05f0*/
if ( (v7 & 0x10) != 0 ) /*0x100c05f7*/
sub_100BEAA0(a1: v9, a2: 0); /*0x100c05fd*/
if ( *(_DWORD *)(v2 + 4) != 0 ) /*0x100c060e*/
sub_10095F50(a1: 2, a2: *(unsigned __int8 *)(v2 + 56), a3: (CWnd *)7, a4: 0); /*0x100c0620*/
else
sub_10095F50(a1: 6, a2: *(unsigned __int8 *)(v2 + 56), a3: (CWnd *)7, a4: 0); /*0x100c0617*/
}
}
}
