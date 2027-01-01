// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?FinalRelease@CAccessibleProxy@ATL@@QAEJXZ
// address: 0x102808b4
// end: 0x102808c9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall ATL::CAccessibleProxy::FinalRelease(ATL::CAccessibleProxy *this)
{
if ( *((_DWORD *)this + 3) != 0 ) /*0x102808b8*/
return (*(int (__stdcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 3) + 12))(a1: *((_DWORD *)this + 3), a2: 0); /*0x102808c5*/
else
return 0; /*0x102808ba*/
}
