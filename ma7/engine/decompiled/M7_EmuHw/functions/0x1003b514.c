// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __freeptd
// address: 0x1003b514
// end: 0x1003b543
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl _freeptd(void **Block)
{
void **v1; // eax

if ( dword_1021F11C != -1 ) /*0x1003b51d*/
{
v1 = Block; /*0x1003b51f*/
if ( Block == nullptr ) /*0x1003b525*/
v1 = (void **)dword_10238640(a1: dword_1021F11C); /*0x1003b528*/
_freefls(Block: v1); /*0x1003b52f*/
dword_10238644(a1: dword_1021F11C, a2: 0); /*0x1003b53c*/
}
}
