// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10099FE0
// address: 0x10099fe0
// end: 0x1009a036
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10099FE0()
{
int result; // eax

result = sub_10005C40(); /*0x10099fe0*/
if ( result == -101 ) /*0x10099fe8*/
{
sub_1007CED0(a1: dword_10975978, a2: 1); /*0x10099ff4*/
sub_1007C850(a1: dword_10975978, a2: 1); /*0x1009a004*/
sub_1007C790(a1: dword_10975978, a2: 1); /*0x1009a014*/
sub_1007C5F0(a1: dword_10975978); /*0x1009a01f*/
result = sub_1007C510(); /*0x1009a027*/
if ( result == 0 ) /*0x1009a02e*/
dword_10975978 = 0; /*0x1009a030*/
}
return result; /*0x1009a035*/
}
