// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10101630
// address: 0x10101630
// end: 0x10101665
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10101630(char a1)
{
int result; // eax

result = sub_10005D20(); /*0x10101636*/
if ( result == -101 ) /*0x10101641*/
{
if ( (a1 & 0xFu) <= 1 ) /*0x10101649*/
return sub_100E3F20(a1: dword_109B5BE0, a2: a1 & 0xF); /*0x1010165b*/
else
return -1; /*0x1010164b*/
}
return result; /*0x1010164e*/
}
