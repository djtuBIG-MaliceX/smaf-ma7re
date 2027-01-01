// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?ExternalAddRef@CCmdTarget@@QAEKXZ
// address: 0x10293cc5
// end: 0x10293ce0
// pseudocode: provider-specific Hex-Rays C (not original source)

LONG __thiscall CCmdTarget::ExternalAddRef(CCmdTarget *this)
{
if ( *((_DWORD *)this + 2) != 0 ) /*0x10293cc9*/
return (*(unsigned int (__stdcall **)(_DWORD))(**((_DWORD **)this + 2) + 4))(a1: *((_DWORD *)this + 2)); /*0x10293cd1*/
else
return InterlockedIncrement(lpAddend: (volatile LONG *)this + 1); /*0x10293cd9*/
}
