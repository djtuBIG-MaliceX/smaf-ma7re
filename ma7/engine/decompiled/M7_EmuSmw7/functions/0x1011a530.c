// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011A530
// address: 0x1011a530
// end: 0x1011a5db
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1011A530(int a1)
{
int result; // eax
char v2; // cl
char v3; // dl
int v4; // ecx
char v5; // dl
int v6; // [esp+0h] [ebp-18h]
__int64 v7; // [esp+8h] [ebp-10h]

result = a1; /*0x1011a53c*/
BYTE2(v6) = *(_BYTE *)(a1 + 2) & 0xF8; /*0x1011a554*/
v2 = *(_BYTE *)(a1 + 3); /*0x1011a558*/
if ( (v2 & 4) != 0 ) /*0x1011a55e*/
{
HIBYTE(v6) = (v2 & 0xC3) + 48; /*0x1011a566*/
}
else
{
v3 = *(_BYTE *)(a1 + 2) & 1; /*0x1011a56c*/
if ( v3 == 0 ) /*0x1011a56f*/
BYTE2(v6) = 0x80; /*0x1011a571*/
HIBYTE(v6) = (*(_BYTE *)(a1 + 3) & 0xC3) + 4 * (8 * v3 + (*(_BYTE *)(a1 + 3) & 4)); /*0x1011a58c*/
}
v4 = *(_DWORD *)(a1 + 4); /*0x1011a594*/
LOWORD(v7) = *(unsigned __int8 *)(a1 + 8); /*0x1011a597*/
*(_DWORD *)((char *)&v7 + 2) = *(_DWORD *)(a1 + 9); /*0x1011a59e*/
HIWORD(v7) = *(_WORD *)(a1 + 13); /*0x1011a5ab*/
v5 = *(_BYTE *)(a1 + 15); /*0x1011a5b0*/
LOWORD(v6) = *(_WORD *)a1; /*0x1011a545*/
*(_DWORD *)a1 = v6; /*0x1011a5b3*/
*(_DWORD *)(a1 + 4) = v4; /*0x1011a5b5*/
*(_QWORD *)(a1 + 8) = v7; /*0x1011a5c1*/
*(_BYTE *)(a1 + 16) = v5; /*0x1011a5cf*/
return result; /*0x1011a5d3*/
}
