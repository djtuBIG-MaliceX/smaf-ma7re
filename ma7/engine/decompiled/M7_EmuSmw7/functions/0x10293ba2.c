// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?ExternalRelease@CCmdTarget@@QAEKXZ
// address: 0x10293ba2
// end: 0x10293bb7
// pseudocode: provider-specific Hex-Rays C (not original source)

LONG __thiscall CCmdTarget::ExternalRelease(CCmdTarget *this)
{
LONG v2; // edi

if ( *((_DWORD *)this + 2) != 0 ) /*0x10293ba6*/
return (*(unsigned int (__stdcall **)(_DWORD))(**((_DWORD **)this + 2) + 8))(a1: *((_DWORD *)this + 2)); /*0x10293bae*/
if ( *((_DWORD *)this + 1) == 0 ) /*0x10293b82*/
return 0; /*0x10293b84*/
v2 = InterlockedDecrement(lpAddend: (volatile LONG *)this + 1); /*0x10293b90*/
if ( v2 == 0 ) /*0x10293b94*/
(*(void (__thiscall **)(CCmdTarget *))(*(_DWORD *)this + 16))(a1: this); /*0x10293b9a*/
return v2; /*0x10293bb1*/
}
