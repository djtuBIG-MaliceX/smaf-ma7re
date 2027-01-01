// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10265F00
// address: 0x10265f00
// end: 0x10265ffa
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10265F00(unsigned int a1, unsigned int a2)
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

if ( a1 >= 4 || a2 > 0x4000 ) /*0x10265f1b*/
return -2; /*0x10265ff0*/
v3 = dword_10AAFD00; /*0x10265f23*/
if ( *(_BYTE *)(a1 + dword_10AAFD00 + 28) == 0 ) /*0x10265f32*/
return -1; /*0x10265fe8*/
v4 = dword_10AAFD00 + 2 * a1; /*0x10265f3e*/
v5 = *(unsigned __int8 *)(a1 + v4 + 13); /*0x10265f42*/
v6 = a1 + v4; /*0x10265f47*/
if ( a2 == 0x4000 ) /*0x10265f4e*/
{
LOBYTE(v9) = *(_BYTE *)(v6 + 14); /*0x10265fbd*/
*(_BYTE *)(a1 + dword_10AAFD00 + 28) = 0; /*0x10265fc1*/
*(_BYTE *)(v6 + 13) = 0; /*0x10265fc5*/
*(_BYTE *)(v6 + 14) = 0; /*0x10265fc8*/
}
else
{
v7 = a2 >> 12; /*0x10265f50*/
if ( a2 >> 12 > v5 ) /*0x10265f55*/
return -2; /*0x10265f63*/
v12 = *(_BYTE *)(a1 + dword_10AAFD00 + 2 * a1 + 8 + 4) + v5 - 1; /*0x10265f71*/
v9 = 0; /*0x10265f75*/
if ( v7 != 0 ) /*0x10265f79*/
{
v11 = a2 >> 12; /*0x10265f7b*/
do /*0x10265f9d*/
{
v9 |= 1 << v12; /*0x10265f8b*/
v10 = v11 == 1; /*0x10265f94*/
--v12; /*0x10265f95*/
--v11; /*0x10265f99*/
}
while ( !v10 ); /*0x10265f9d*/
}
*(_BYTE *)(v6 + 13) = v5 - v7; /*0x10265fa7*/
*(_BYTE *)(v6 + 14) &= ~(_BYTE)v9; /*0x10265fae*/
if ( v5 == v7 ) /*0x10265fb5*/
*(_BYTE *)(a1 + v3 + 28) = 0; /*0x10265fb7*/
}
*(_BYTE *)(v3 + 5173) &= ~(_BYTE)v9; /*0x10265fd6*/
return 0; /*0x10265f5f*/
}
