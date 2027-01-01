// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?terminate@@YAXXZ
// address: 0x1003b632
// end: 0x1003b667
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl __noreturn terminate()
{
DWORD *v0; // eax

if ( _getptd()[27] != 0 ) /*0x1003b647*/
{
v0 = _getptd(); /*0x1003b64d*/
((void (*)(void))v0[27])(); /*0x1003b652*/
}
abort(); /*0x1003b662*/
}
