// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10010C7C
// address: 0x10010c7c
// end: 0x10010cc5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall sub_10010C7C(unsigned int a1, unsigned int a2)
{
if ( a1 >= 0x13 ) /*0x10010c87*/
{
if ( a1 > 0xCC ) /*0x10010c8e*/
return 0; /*0x10010c8e*/
if ( a2 >= 0x13 && a2 <= 0xCC ) /*0x10010c9b*/
return 1; /*0x10010c9b*/
if ( a1 > 0x13 ) /*0x10010ca0*/
return a2 >= 0xCC; /*0x10010caf*/
}
return a2 >= 0x13; /*0x10010cbd*/
}
