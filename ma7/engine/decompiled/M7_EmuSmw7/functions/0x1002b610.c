// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1002B610
// address: 0x1002b610
// end: 0x1002b645
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __fastcall sub_1002B610(unsigned int a1, unsigned int a2)
{
bool v2; // zf

v2 = a1 == 1; /*0x1002b610*/
if ( a1 > 1 ) /*0x1002b613*/
{
if ( a1 <= 0x80 ) /*0x1002b61b*/
return (a2 * dword_1031B66C[a1]) >> 15; /*0x1002b62a*/
v2 = a1 == 1; /*0x1002b62b*/
}
if ( v2 ) /*0x1002b62e*/
return a2; /*0x1002b630*/
if ( a1 <= 0x80 ) /*0x1002b639*/
return 0; /*0x1002b642*/
return a2 / a1; /*0x1002b62a*/
}
