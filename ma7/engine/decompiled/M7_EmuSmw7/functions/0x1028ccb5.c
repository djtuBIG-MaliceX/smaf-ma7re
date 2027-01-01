// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?OnFinalRelease@CCmdTarget@@UAEXXZ
// address: 0x1028ccb5
// end: 0x1028cce3
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CCmdTarget::OnFinalRelease(CCmdTarget *this)
{
CTypeLibCache *v2; // eax

AfxLockGlobals(a1: 13); /*0x1028ccba*/
v2 = (CTypeLibCache *)(*(int (__thiscall **)(CCmdTarget *))(*(_DWORD *)this + 32))(a1: this); /*0x1028ccc3*/
if ( v2 != nullptr ) /*0x1028ccc8*/
CTypeLibCache::Unlock(this: v2); /*0x1028cccc*/
AfxUnlockGlobals(a1: 13); /*0x1028ccd3*/
(*(void (__thiscall **)(CCmdTarget *, int))(*(_DWORD *)this + 4))(a1: this, a2: 1); /*0x1028ccde*/
}
