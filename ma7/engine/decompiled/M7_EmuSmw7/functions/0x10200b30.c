// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10200B30
// address: 0x10200b30
// end: 0x10200c2a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10200B30(unsigned int a1, unsigned int a2)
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

if ( a1 >= 4 || a2 > 0x4000 ) /*0x10200b4b*/
return -2; /*0x10200c20*/
v3 = dword_10A6FB48; /*0x10200b53*/
if ( *(_BYTE *)(a1 + dword_10A6FB48 + 28) == 0 ) /*0x10200b62*/
return -1; /*0x10200c18*/
v4 = dword_10A6FB48 + 2 * a1; /*0x10200b6e*/
v5 = *(unsigned __int8 *)(a1 + v4 + 13); /*0x10200b72*/
v6 = a1 + v4; /*0x10200b77*/
if ( a2 == 0x4000 ) /*0x10200b7e*/
{
LOBYTE(v9) = *(_BYTE *)(v6 + 14); /*0x10200bed*/
*(_BYTE *)(a1 + dword_10A6FB48 + 28) = 0; /*0x10200bf1*/
*(_BYTE *)(v6 + 13) = 0; /*0x10200bf5*/
*(_BYTE *)(v6 + 14) = 0; /*0x10200bf8*/
}
else
{
v7 = a2 >> 12; /*0x10200b80*/
if ( a2 >> 12 > v5 ) /*0x10200b85*/
return -2; /*0x10200b93*/
v12 = *(_BYTE *)(a1 + dword_10A6FB48 + 2 * a1 + 8 + 4) + v5 - 1; /*0x10200ba1*/
v9 = 0; /*0x10200ba5*/
if ( v7 != 0 ) /*0x10200ba9*/
{
v11 = a2 >> 12; /*0x10200bab*/
do /*0x10200bcd*/
{
v9 |= 1 << v12; /*0x10200bbb*/
v10 = v11 == 1; /*0x10200bc4*/
--v12; /*0x10200bc5*/
--v11; /*0x10200bc9*/
}
while ( !v10 ); /*0x10200bcd*/
}
*(_BYTE *)(v6 + 13) = v5 - v7; /*0x10200bd7*/
*(_BYTE *)(v6 + 14) &= ~(_BYTE)v9; /*0x10200bde*/
if ( v5 == v7 ) /*0x10200be5*/
*(_BYTE *)(a1 + v3 + 28) = 0; /*0x10200be7*/
}
*(_BYTE *)(v3 + 5173) &= ~(_BYTE)v9; /*0x10200c06*/
return 0; /*0x10200b8f*/
}
