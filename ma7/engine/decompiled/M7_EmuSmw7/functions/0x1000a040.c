// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000A040
// address: 0x1000a040
// end: 0x1000a07a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1000A040(unsigned __int8 a1)
{
int result; // eax

if ( byte_107670EC != -2 || a1 != 1 && a1 != 13 ) /*0x1000a053*/
return -1; /*0x1000a055*/
result = a1; /*0x1000a05b*/
if ( ((1 << a1) & dword_107670E8) != 0 ) /*0x1000a06d*/
return -1; /*0x1000a06f*/
dword_107670E8 |= 1 << a1; /*0x1000a073*/
return result; /*0x1000a05a*/
}
