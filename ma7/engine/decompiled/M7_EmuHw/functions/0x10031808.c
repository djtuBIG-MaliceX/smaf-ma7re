// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10031808
// address: 0x10031808
// end: 0x10031852
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall sub_10031808(unsigned int a1)
{
BOOL v1; // edx

v1 = a1 > 0x3F && a1 < 0x80; /*0x10031820*/
if ( a1 > 0x8C || v1 ) /*0x1003182d*/
return -2; /*0x1003184a*/
if ( a1 >= 0x40 ) /*0x10031834*/
return 0x10000; /*0x10031842*/
return dword_1022031C[8 * a1]; /*0x1003183f*/
}
