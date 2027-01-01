// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10241CD0
// address: 0x10241cd0
// end: 0x10241d05
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __fastcall sub_10241CD0(unsigned int a1, unsigned int a2)
{
bool v2; // zf

v2 = a1 == 1; /*0x10241cd0*/
if ( a1 > 1 ) /*0x10241cd3*/
{
if ( a1 <= 0x80 ) /*0x10241cdb*/
return (a2 * dword_1071DBBC[a1]) >> 15; /*0x10241cea*/
v2 = a1 == 1; /*0x10241ceb*/
}
if ( v2 ) /*0x10241cee*/
return a2; /*0x10241cf0*/
if ( a1 <= 0x80 ) /*0x10241cf9*/
return 0; /*0x10241d02*/
return a2 / a1; /*0x10241cea*/
}
