// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D64C0
// address: 0x101d64c0
// end: 0x101d64f5
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __fastcall sub_101D64C0(unsigned int a1, unsigned int a2)
{
bool v2; // zf

v2 = a1 == 1; /*0x101d64c0*/
if ( a1 > 1 ) /*0x101d64c3*/
{
if ( a1 <= 0x80 ) /*0x101d64cb*/
return (a2 * dword_10662A9C[a1]) >> 15; /*0x101d64da*/
v2 = a1 == 1; /*0x101d64db*/
}
if ( v2 ) /*0x101d64de*/
return a2; /*0x101d64e0*/
if ( a1 <= 0x80 ) /*0x101d64e9*/
return 0; /*0x101d64f2*/
return a2 / a1; /*0x101d64da*/
}
