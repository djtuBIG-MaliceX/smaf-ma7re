// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1016BFA0
// address: 0x1016bfa0
// end: 0x1016bfd5
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __fastcall sub_1016BFA0(unsigned int a1, unsigned int a2)
{
bool v2; // zf

v2 = a1 == 1; /*0x1016bfa0*/
if ( a1 > 1 ) /*0x1016bfa3*/
{
if ( a1 <= 0x80 ) /*0x1016bfab*/
return (a2 * dword_10582FBC[a1]) >> 15; /*0x1016bfba*/
v2 = a1 == 1; /*0x1016bfbb*/
}
if ( v2 ) /*0x1016bfbe*/
return a2; /*0x1016bfc0*/
if ( a1 <= 0x80 ) /*0x1016bfc9*/
return 0; /*0x1016bfd2*/
return a2 / a1; /*0x1016bfba*/
}
