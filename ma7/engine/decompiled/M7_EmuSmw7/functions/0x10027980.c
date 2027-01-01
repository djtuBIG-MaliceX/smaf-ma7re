// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10027980
// address: 0x10027980
// end: 0x100279fd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10027980(char a1)
{
int result; // eax
unsigned int v2; // esi
int v3; // edi

result = sub_10005CC0(); /*0x10027986*/
if ( result == -101 ) /*0x10027991*/
{
v2 = a1 & 0xF; /*0x10027993*/
if ( v2 <= 1 ) /*0x10027999*/
{
sub_1000A880(a1: dword_107CF900, a2: v2); /*0x100279aa*/
v3 = sub_1000A350(a1: dword_107CF900, a2: v2, a3: 4, a4: nullptr); /*0x100279cc*/
result = sub_1000A2E0(a1: dword_107CF900, a2: v2); /*0x100279ce*/
if ( result >= 0 ) /*0x100279d8*/
{
if ( dword_107CF904 != 0 ) /*0x100279e2*/
*(_DWORD *)dword_107CF904 = v3; /*0x100279e4*/
dword_107CF908 = (int)sub_100E40C0; /*0x100279e6*/
dword_107CF904 = 0; /*0x100279f0*/
}
}
else
{
return -1; /*0x1002799b*/
}
}
return result; /*0x1002799e*/
}
