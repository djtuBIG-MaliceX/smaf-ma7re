// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10101300
// address: 0x10101300
// end: 0x10101356
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10101300()
{
int result; // eax

result = sub_10005C40(); /*0x10101300*/
if ( result == -101 ) /*0x10101308*/
{
sub_100E3F80(a1: dword_109B5BE0, a2: 1); /*0x10101314*/
sub_100E3900(a1: dword_109B5BE0, a2: 1); /*0x10101324*/
sub_100E3840(a1: dword_109B5BE0, a2: 1); /*0x10101334*/
sub_100E36A0(a1: dword_109B5BE0); /*0x1010133f*/
result = sub_100E35C0(); /*0x10101347*/
if ( result == 0 ) /*0x1010134e*/
dword_109B5BE0 = 0; /*0x10101350*/
}
return result; /*0x10101355*/
}
