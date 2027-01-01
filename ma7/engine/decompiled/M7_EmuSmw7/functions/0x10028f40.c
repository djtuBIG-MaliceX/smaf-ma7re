// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10028F40
// address: 0x10028f40
// end: 0x10028f75
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __fastcall sub_10028F40(unsigned int a1, unsigned int a2)
{
bool v2; // zf

v2 = a1 == 1; /*0x10028f40*/
if ( a1 > 1 ) /*0x10028f43*/
{
if ( a1 <= 0x80 ) /*0x10028f4b*/
return (a2 * dword_102D6294[a1]) >> 15; /*0x10028f5a*/
v2 = a1 == 1; /*0x10028f5b*/
}
if ( v2 ) /*0x10028f5e*/
return a2; /*0x10028f60*/
if ( a1 <= 0x80 ) /*0x10028f69*/
return 0; /*0x10028f72*/
return a2 / a1; /*0x10028f5a*/
}
