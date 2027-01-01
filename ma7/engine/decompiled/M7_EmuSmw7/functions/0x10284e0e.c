// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __freeptd
// address: 0x10284e0e
// end: 0x10284e3d
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl _freeptd(void **Block)
{
void **v1; // eax

if ( dword_10798DC4 != -1 ) /*0x10284e17*/
{
v1 = Block; /*0x10284e19*/
if ( Block == nullptr ) /*0x10284e1f*/
v1 = (void **)dword_10AB7650(a1: dword_10798DC4); /*0x10284e22*/
_freefls(Block: v1); /*0x10284e29*/
dword_10AB7654(a1: dword_10798DC4, a2: 0); /*0x10284e36*/
}
}
