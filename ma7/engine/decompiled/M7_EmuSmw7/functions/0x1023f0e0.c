// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023F0E0
// address: 0x1023f0e0
// end: 0x1023f115
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1023F0E0(char a1)
{
int result; // eax

result = sub_10005D20(); /*0x1023f0e6*/
if ( result == -101 ) /*0x1023f0f1*/
{
if ( (a1 & 0xFu) <= 1 ) /*0x1023f0f9*/
return sub_10223020(a1: dword_10A909D0, a2: a1 & 0xF); /*0x1023f10b*/
else
return -1; /*0x1023f0fb*/
}
return result; /*0x1023f0fe*/
}
