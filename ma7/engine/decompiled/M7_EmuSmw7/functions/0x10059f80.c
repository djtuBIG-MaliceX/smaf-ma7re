// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10059F80
// address: 0x10059f80
// end: 0x1005a07a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10059F80(unsigned int a1, unsigned int a2)
{
int v3; // ebp
int v4; // eax
unsigned int v5; // ecx
unsigned int v6; // esi
unsigned int v7; // edx
int v9; // eax
bool v10; // zf
unsigned int v11; // [esp+4h] [ebp-8h]
char v12; // [esp+10h] [ebp+4h]

if ( a1 >= 4 || a2 > 0x4000 ) /*0x10059f9b*/
return -2; /*0x1005a070*/
v3 = dword_107EF208; /*0x10059fa3*/
if ( *(_BYTE *)(a1 + dword_107EF208 + 28) == 0 ) /*0x10059fb2*/
return -1; /*0x1005a068*/
v4 = dword_107EF208 + 2 * a1; /*0x10059fbe*/
v5 = *(unsigned __int8 *)(a1 + v4 + 13); /*0x10059fc2*/
v6 = a1 + v4; /*0x10059fc7*/
if ( a2 == 0x4000 ) /*0x10059fce*/
{
LOBYTE(v9) = *(_BYTE *)(v6 + 14); /*0x1005a03d*/
*(_BYTE *)(a1 + dword_107EF208 + 28) = 0; /*0x1005a041*/
*(_BYTE *)(v6 + 13) = 0; /*0x1005a045*/
*(_BYTE *)(v6 + 14) = 0; /*0x1005a048*/
}
else
{
v7 = a2 >> 12; /*0x10059fd0*/
if ( a2 >> 12 > v5 ) /*0x10059fd5*/
return -2; /*0x10059fe3*/
v12 = *(_BYTE *)(a1 + dword_107EF208 + 2 * a1 + 8 + 4) + v5 - 1; /*0x10059ff1*/
v9 = 0; /*0x10059ff5*/
if ( v7 != 0 ) /*0x10059ff9*/
{
v11 = a2 >> 12; /*0x10059ffb*/
do /*0x1005a01d*/
{
v9 |= 1 << v12; /*0x1005a00b*/
v10 = v11 == 1; /*0x1005a014*/
--v12; /*0x1005a015*/
--v11; /*0x1005a019*/
}
while ( !v10 ); /*0x1005a01d*/
}
*(_BYTE *)(v6 + 13) = v5 - v7; /*0x1005a027*/
*(_BYTE *)(v6 + 14) &= ~(_BYTE)v9; /*0x1005a02e*/
if ( v5 == v7 ) /*0x1005a035*/
*(_BYTE *)(a1 + v3 + 28) = 0; /*0x1005a037*/
}
*(_BYTE *)(v3 + 5173) &= ~(_BYTE)v9; /*0x1005a056*/
return 0; /*0x10059fdf*/
}
