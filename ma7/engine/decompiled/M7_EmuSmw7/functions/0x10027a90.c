// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10027A90
// address: 0x10027a90
// end: 0x10027b2a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10027A90(char a1, unsigned int a2)
{
int v2; // edi
int result; // eax
unsigned int v4; // esi
unsigned int v5; // eax
int v6; // edi

v2 = a2; /*0x10027a96*/
result = sub_10005D00(); /*0x10027a9c*/
if ( result == -101 ) /*0x10027aa7*/
{
v4 = a1 & 0xF; /*0x10027aa9*/
if ( v4 <= 1 ) /*0x10027aaf*/
{
v5 = sub_1000A350(a1: dword_107CF900, a2: v4, a3: 5, a4: nullptr); /*0x10027ac4*/
if ( v5 <= a2 ) /*0x10027ace*/
v2 = v5 - 1; /*0x10027ad0*/
v6 = sub_1000A7B0(a1: dword_107CF900, a2: v4, a3: v2); /*0x10027ae5*/
if ( v6 == 0 ) /*0x10027aec*/
{
if ( dword_107CF904 != 0 ) /*0x10027af5*/
*(_DWORD *)dword_107CF904 = sub_1000A350(a1: dword_107CF900, a2: v4, a3: 4, a4: nullptr); /*0x10027b11*/
if ( dword_107CF908 != nullptr ) /*0x10027b1a*/
dword_107CF908(a1: 0, a2: 0); /*0x10027b20*/
}
return v6; /*0x10027b25*/
}
else
{
return -1; /*0x10027ab2*/
}
}
return result; /*0x10027ab1*/
}
