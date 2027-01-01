// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?Unlock@CTypeLibCache@@QAEXXZ
// address: 0x10292b98
// end: 0x10292bcd
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CTypeLibCache::Unlock(CTypeLibCache *this)
{
int v2; // eax
int v3; // eax

if ( InterlockedDecrement(lpAddend: (volatile LONG *)this + 8) == 0 ) /*0x10292ba7*/
{
v2 = *((_DWORD *)this + 7); /*0x10292ba9*/
if ( v2 != 0 ) /*0x10292bae*/
{
(*(void (__stdcall **)(_DWORD))(*(_DWORD *)v2 + 8))(a1: *((_DWORD *)this + 7)); /*0x10292bb3*/
*((_DWORD *)this + 7) = 0; /*0x10292bb6*/
}
v3 = *((_DWORD *)this + 2); /*0x10292bba*/
if ( v3 != 0 ) /*0x10292bbf*/
{
(*(void (__stdcall **)(_DWORD))(*(_DWORD *)v3 + 8))(a1: *((_DWORD *)this + 2)); /*0x10292bc4*/
*((_DWORD *)this + 2) = 0; /*0x10292bc7*/
}
}
}
