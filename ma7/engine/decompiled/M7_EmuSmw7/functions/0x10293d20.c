// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?ExternalQueryInterface@CCmdTarget@@QAEKPBXPAPAX@Z
// address: 0x10293d20
// end: 0x10293d3e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CCmdTarget::ExternalQueryInterface(CCmdTarget *this, _DWORD *a2, void **a3)
{
IUnknown *Interface; // eax
IUnknown *Aggregates; // eax

if ( *((_DWORD *)this + 2) != 0 ) /*0x10293d24*/
return (***((unsigned int (__stdcall ****)(_DWORD, _DWORD *, void **))this + 2))(a1: *((_DWORD *)this + 2), a2, a3); /*0x10293d34*/
Interface = CCmdTarget::GetInterface(this, a2); /*0x10293ce8*/
*a3 = Interface; /*0x10293cf3*/
if ( Interface != nullptr )
{
CCmdTarget::ExternalAddRef(this); /*0x10293cf9*/
return 0; /*0x10293cfe*/
}
else
{
Aggregates = CCmdTarget::QueryAggregates(this, a2); /*0x10293d06*/
*a3 = Aggregates; /*0x10293d0b*/
return Aggregates != nullptr ? 0 : -2147467262;
}
}
