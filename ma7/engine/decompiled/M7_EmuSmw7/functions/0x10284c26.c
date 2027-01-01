// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __mtterm
// address: 0x10284c26
// end: 0x10284c43
// pseudocode: provider-specific Hex-Rays C (not original source)

void _mtterm()
{
if ( dword_10798DC4 != -1 ) /*0x10284c2e*/
{
dword_10AB7658(a1: dword_10798DC4); /*0x10284c31*/
dword_10798DC4 = -1; /*0x10284c37*/
}
_mtdeletelocks(); /*0x10284c3e*/
}
