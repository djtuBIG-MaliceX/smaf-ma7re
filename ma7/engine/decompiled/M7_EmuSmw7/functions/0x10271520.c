// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10271520
// address: 0x10271520
// end: 0x10271547
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10271520()
{
int v0; // eax

v0 = sub_10270E60(a1: 1u); /*0x10271522*/
if ( v0 == 1 ) /*0x1027152d*/
{
byte_107973C9 = 0; /*0x1027152f*/
return 0; /*0x10271536*/
}
else
{
if ( v0 == 0 ) /*0x1027153b*/
byte_107973C9 = 1; /*0x1027153d*/
return 0; /*0x10271544*/
}
}
