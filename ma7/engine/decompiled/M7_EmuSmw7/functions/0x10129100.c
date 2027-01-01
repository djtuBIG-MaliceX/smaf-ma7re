// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10129100
// address: 0x10129100
// end: 0x101291fa
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10129100(unsigned int a1, unsigned int a2)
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

if ( a1 >= 4 || a2 > 0x4000 ) /*0x1012911b*/
return -2; /*0x101291f0*/
v3 = dword_109D4FC0; /*0x10129123*/
if ( *(_BYTE *)(a1 + dword_109D4FC0 + 28) == 0 ) /*0x10129132*/
return -1; /*0x101291e8*/
v4 = dword_109D4FC0 + 2 * a1; /*0x1012913e*/
v5 = *(unsigned __int8 *)(a1 + v4 + 13); /*0x10129142*/
v6 = a1 + v4; /*0x10129147*/
if ( a2 == 0x4000 ) /*0x1012914e*/
{
LOBYTE(v9) = *(_BYTE *)(v6 + 14); /*0x101291bd*/
*(_BYTE *)(a1 + dword_109D4FC0 + 28) = 0; /*0x101291c1*/
*(_BYTE *)(v6 + 13) = 0; /*0x101291c5*/
*(_BYTE *)(v6 + 14) = 0; /*0x101291c8*/
}
else
{
v7 = a2 >> 12; /*0x10129150*/
if ( a2 >> 12 > v5 ) /*0x10129155*/
return -2; /*0x10129163*/
v12 = *(_BYTE *)(a1 + dword_109D4FC0 + 2 * a1 + 8 + 4) + v5 - 1; /*0x10129171*/
v9 = 0; /*0x10129175*/
if ( v7 != 0 ) /*0x10129179*/
{
v11 = a2 >> 12; /*0x1012917b*/
do /*0x1012919d*/
{
v9 |= 1 << v12; /*0x1012918b*/
v10 = v11 == 1; /*0x10129194*/
--v12; /*0x10129195*/
--v11; /*0x10129199*/
}
while ( !v10 ); /*0x1012919d*/
}
*(_BYTE *)(v6 + 13) = v5 - v7; /*0x101291a7*/
*(_BYTE *)(v6 + 14) &= ~(_BYTE)v9; /*0x101291ae*/
if ( v5 == v7 ) /*0x101291b5*/
*(_BYTE *)(a1 + v3 + 28) = 0; /*0x101291b7*/
}
*(_BYTE *)(v3 + 5173) &= ~(_BYTE)v9; /*0x101291d6*/
return 0; /*0x1012915f*/
}
