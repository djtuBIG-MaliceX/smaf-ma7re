// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101013D0
// address: 0x101013d0
// end: 0x10101412
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101013D0(char a1)
{
int result; // eax
unsigned int v2; // esi

result = sub_10005C80(); /*0x101013d6*/
if ( result == -101 ) /*0x101013e1*/
{
v2 = a1 & 0xF; /*0x101013e3*/
if ( v2 <= 1 ) /*0x101013e9*/
{
result = sub_100E3840(a1: dword_109B5BE0, a2: v2); /*0x101013f9*/
if ( result >= 0 ) /*0x10101403*/
dword_109B5BEC[v2] = 0; /*0x10101405*/
}
else
{
return -1; /*0x101013eb*/
}
}
return result; /*0x101013ee*/
}
