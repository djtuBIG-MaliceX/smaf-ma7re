// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10027A00
// address: 0x10027a00
// end: 0x10027a8c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10027A00(char a1, int a2, unsigned int a3)
{
int v3; // edi
int result; // eax
unsigned int v5; // esi
int v6; // ebx
unsigned int v7; // eax

v3 = a3; /*0x10027a0a*/
result = sub_10005CE0(); /*0x10027a11*/
if ( result == -101 ) /*0x10027a1c*/
{
v5 = a1 & 0xF; /*0x10027a1e*/
if ( v5 <= 1 ) /*0x10027a24*/
{
v6 = sub_1000A750(a1: dword_107CF900, a2: v5); /*0x10027a3c*/
if ( v6 == 0 ) /*0x10027a43*/
{
v7 = sub_1000A350(a1: dword_107CF900, a2: v5, a3: 5, a4: nullptr); /*0x10027a51*/
if ( v7 <= a3 ) /*0x10027a5b*/
v3 = v7 - 1; /*0x10027a5d*/
sub_1000A7B0(a1: dword_107CF900, a2: v5, a3: v3); /*0x10027a6c*/
if ( dword_107CF908 != nullptr ) /*0x10027a7b*/
dword_107CF908(a1: 0, a2: 0); /*0x10027a81*/
}
return v6; /*0x10027a86*/
}
else
{
return -1; /*0x10027a27*/
}
}
return result; /*0x10027a26*/
}
