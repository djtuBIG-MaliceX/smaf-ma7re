// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10222760
// address: 0x10222760
// end: 0x1022279a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10222760(unsigned __int8 a1)
{
int result; // eax

if ( byte_1078FF24 != -2 || a1 != 1 && a1 != 13 ) /*0x10222773*/
return -1; /*0x10222775*/
result = a1; /*0x1022277b*/
if ( ((1 << a1) & dword_1078FF20) != 0 ) /*0x1022278d*/
return -1; /*0x1022278f*/
dword_1078FF20 |= 1 << a1; /*0x10222793*/
return result; /*0x1022277a*/
}
