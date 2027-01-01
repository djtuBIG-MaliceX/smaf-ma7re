// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1014ACD0
// address: 0x1014acd0
// end: 0x1014ad0a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1014ACD0(unsigned __int8 a1)
{
int result; // eax

if ( byte_1077F974 != -2 || a1 != 1 && a1 != 13 ) /*0x1014ace3*/
return -1; /*0x1014ace5*/
result = a1; /*0x1014aceb*/
if ( ((1 << a1) & dword_1077F970) != 0 ) /*0x1014acfd*/
return -1; /*0x1014acff*/
dword_1077F970 |= 1 << a1; /*0x1014ad03*/
return result; /*0x1014acea*/
}
