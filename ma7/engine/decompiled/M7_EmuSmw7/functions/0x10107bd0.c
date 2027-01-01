// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10107BD0
// address: 0x10107bd0
// end: 0x10107c05
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __fastcall sub_10107BD0(unsigned int a1, unsigned int a2)
{
bool v2; // zf

v2 = a1 == 1; /*0x10107bd0*/
if ( a1 > 1 ) /*0x10107bd3*/
{
if ( a1 <= 0x80 ) /*0x10107bdb*/
return (a2 * dword_104C928C[a1]) >> 15; /*0x10107bea*/
v2 = a1 == 1; /*0x10107beb*/
}
if ( v2 ) /*0x10107bee*/
return a2; /*0x10107bf0*/
if ( a1 <= 0x80 ) /*0x10107bf9*/
return 0; /*0x10107c02*/
return a2 / a1; /*0x10107bea*/
}
