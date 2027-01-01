// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023EDB0
// address: 0x1023edb0
// end: 0x1023ee06
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1023EDB0()
{
int result; // eax

result = sub_10005C40(); /*0x1023edb0*/
if ( result == -101 ) /*0x1023edb8*/
{
sub_10223080(a1: dword_10A909D0, a2: 1); /*0x1023edc4*/
sub_10222A00(a1: dword_10A909D0, a2: 1); /*0x1023edd4*/
sub_10222940(a1: dword_10A909D0, a2: 1); /*0x1023ede4*/
sub_102227A0(a1: dword_10A909D0); /*0x1023edef*/
result = sub_102226C0(); /*0x1023edf7*/
if ( result == 0 ) /*0x1023edfe*/
dword_10A909D0 = 0; /*0x1023ee00*/
}
return result; /*0x1023ee05*/
}
