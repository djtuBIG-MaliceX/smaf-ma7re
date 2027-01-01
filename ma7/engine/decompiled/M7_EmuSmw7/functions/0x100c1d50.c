// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C1D50
// address: 0x100c1d50
// end: 0x100c1e4a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100C1D50(unsigned int a1, unsigned int a2)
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

if ( a1 >= 4 || a2 > 0x4000 ) /*0x100c1d6b*/
return -2; /*0x100c1e40*/
v3 = dword_10994D58; /*0x100c1d73*/
if ( *(_BYTE *)(a1 + dword_10994D58 + 28) == 0 ) /*0x100c1d82*/
return -1; /*0x100c1e38*/
v4 = dword_10994D58 + 2 * a1; /*0x100c1d8e*/
v5 = *(unsigned __int8 *)(a1 + v4 + 13); /*0x100c1d92*/
v6 = a1 + v4; /*0x100c1d97*/
if ( a2 == 0x4000 ) /*0x100c1d9e*/
{
LOBYTE(v9) = *(_BYTE *)(v6 + 14); /*0x100c1e0d*/
*(_BYTE *)(a1 + dword_10994D58 + 28) = 0; /*0x100c1e11*/
*(_BYTE *)(v6 + 13) = 0; /*0x100c1e15*/
*(_BYTE *)(v6 + 14) = 0; /*0x100c1e18*/
}
else
{
v7 = a2 >> 12; /*0x100c1da0*/
if ( a2 >> 12 > v5 ) /*0x100c1da5*/
return -2; /*0x100c1db3*/
v12 = *(_BYTE *)(a1 + dword_10994D58 + 2 * a1 + 8 + 4) + v5 - 1; /*0x100c1dc1*/
v9 = 0; /*0x100c1dc5*/
if ( v7 != 0 ) /*0x100c1dc9*/
{
v11 = a2 >> 12; /*0x100c1dcb*/
do /*0x100c1ded*/
{
v9 |= 1 << v12; /*0x100c1ddb*/
v10 = v11 == 1; /*0x100c1de4*/
--v12; /*0x100c1de5*/
--v11; /*0x100c1de9*/
}
while ( !v10 ); /*0x100c1ded*/
}
*(_BYTE *)(v6 + 13) = v5 - v7; /*0x100c1df7*/
*(_BYTE *)(v6 + 14) &= ~(_BYTE)v9; /*0x100c1dfe*/
if ( v5 == v7 ) /*0x100c1e05*/
*(_BYTE *)(a1 + v3 + 28) = 0; /*0x100c1e07*/
}
*(_BYTE *)(v3 + 5173) &= ~(_BYTE)v9; /*0x100c1e26*/
return 0; /*0x100c1daf*/
}
