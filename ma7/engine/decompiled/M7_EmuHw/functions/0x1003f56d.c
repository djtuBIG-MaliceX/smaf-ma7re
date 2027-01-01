// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___initmbctable
// address: 0x1003f56d
// end: 0x1003f58b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __initmbctable()
{
if ( dword_10239E6C == 0 ) /*0x1003f574*/
{
_setmbcp(CodePage: -3); /*0x1003f578*/
dword_10239E6C = 1; /*0x1003f57e*/
}
return 0; /*0x1003f58a*/
}
