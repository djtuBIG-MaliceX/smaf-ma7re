// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?terminate@@YAXXZ
// address: 0x10284f2c
// end: 0x10284f61
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl __noreturn terminate()
{
DWORD *v0; // eax

if ( _getptd()[27] != 0 ) /*0x10284f41*/
{
v0 = _getptd(); /*0x10284f47*/
((void (*)(void))v0[27])(); /*0x10284f4c*/
}
abort(); /*0x10284f5c*/
}
