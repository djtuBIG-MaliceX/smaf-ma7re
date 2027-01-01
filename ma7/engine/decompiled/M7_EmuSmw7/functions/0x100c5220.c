// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C5220
// address: 0x100c5220
// end: 0x100c5247
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100C5220()
{
int v0; // eax

v0 = sub_100C4C70(a1: 1u); /*0x100c5222*/
if ( v0 == 1 ) /*0x100c522d*/
{
byte_107751AD = 0; /*0x100c522f*/
return 0; /*0x100c5236*/
}
else
{
if ( v0 == 0 ) /*0x100c523b*/
byte_107751AD = 1; /*0x100c523d*/
return 0; /*0x100c5244*/
}
}
