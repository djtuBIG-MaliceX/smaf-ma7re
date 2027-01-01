// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005E180
// address: 0x1005e180
// end: 0x1005e1a7
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1005E180()
{
int v0; // eax

v0 = sub_1005DBD0(a1: 1u); /*0x1005e182*/
if ( v0 == 1 ) /*0x1005e18d*/
{
byte_1076CED5 = 0; /*0x1005e18f*/
return 0; /*0x1005e196*/
}
else
{
if ( v0 == 0 ) /*0x1005e19b*/
byte_1076CED5 = 1; /*0x1005e19d*/
return 0; /*0x1005e1a4*/
}
}
