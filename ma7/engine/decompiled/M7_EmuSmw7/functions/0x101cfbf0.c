// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CFBF0
// address: 0x101cfbf0
// end: 0x101cfc46
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_101CFBF0()
{
int result; // eax

result = sub_10005C40(); /*0x101cfbf0*/
if ( result == -101 ) /*0x101cfbf8*/
{
sub_101B2590(a1: dword_10A50240, a2: 1); /*0x101cfc04*/
sub_101B1F10(a1: dword_10A50240, a2: 1); /*0x101cfc14*/
sub_101B1E50(a1: dword_10A50240, a2: 1); /*0x101cfc24*/
sub_101B1CB0(a1: dword_10A50240); /*0x101cfc2f*/
result = sub_101B1BD0(); /*0x101cfc37*/
if ( result == 0 ) /*0x101cfc3e*/
dword_10A50240 = 0; /*0x101cfc40*/
}
return result; /*0x101cfc45*/
}
