// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10027800
// address: 0x10027800
// end: 0x10027856
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10027800()
{
int result; // eax

result = sub_10005C40(); /*0x10027800*/
if ( result == -101 ) /*0x10027808*/
{
sub_1000A880(a1: dword_107CF900, a2: 1); /*0x10027814*/
sub_1000A2E0(a1: dword_107CF900, a2: 1); /*0x10027824*/
sub_1000A220(a1: dword_107CF900, a2: 1); /*0x10027834*/
sub_1000A080(a1: dword_107CF900); /*0x1002783f*/
result = sub_10009FA0(); /*0x10027847*/
if ( result == 0 ) /*0x1002784e*/
dword_107CF900 = 0; /*0x10027850*/
}
return result; /*0x10027855*/
}
