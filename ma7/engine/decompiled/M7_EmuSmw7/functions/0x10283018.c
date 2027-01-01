// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___initmbctable
// address: 0x10283018
// end: 0x10283036
// pseudocode: provider-specific Hex-Rays C (not original source)

int __initmbctable()
{
if ( dword_10AB8D0C == 0 ) /*0x1028301f*/
{
_setmbcp(CodePage: -3); /*0x10283023*/
dword_10AB8D0C = 1; /*0x10283029*/
}
return 0; /*0x10283035*/
}
