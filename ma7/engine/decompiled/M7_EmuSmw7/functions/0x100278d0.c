// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100278D0
// address: 0x100278d0
// end: 0x10027912
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100278D0(char a1)
{
int result; // eax
unsigned int v2; // esi

result = sub_10005C80(); /*0x100278d6*/
if ( result == -101 ) /*0x100278e1*/
{
v2 = a1 & 0xF; /*0x100278e3*/
if ( v2 <= 1 ) /*0x100278e9*/
{
result = sub_1000A220(a1: dword_107CF900, a2: v2); /*0x100278f9*/
if ( result >= 0 ) /*0x10027903*/
dword_107CF90C[v2] = 0; /*0x10027905*/
}
else
{
return -1; /*0x100278eb*/
}
}
return result; /*0x100278ee*/
}
