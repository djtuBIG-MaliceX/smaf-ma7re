// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CFF20
// address: 0x101cff20
// end: 0x101cff55
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101CFF20(char a1)
{
int result; // eax

result = sub_10005D20(); /*0x101cff26*/
if ( result == -101 ) /*0x101cff31*/
{
if ( (a1 & 0xFu) <= 1 ) /*0x101cff39*/
return sub_101B2530(a1: dword_10A50240, a2: a1 & 0xF); /*0x101cff4b*/
else
return -1; /*0x101cff3b*/
}
return result; /*0x101cff3e*/
}
