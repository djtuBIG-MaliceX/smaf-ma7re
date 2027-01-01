// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?Delete@CException@@QAEXXZ
// address: 0x1028be46
// end: 0x1028be54
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CException::Delete(CException *this)
{
if ( *((int *)this + 1) > 0 ) /*0x1028be4a*/
(*(void (__thiscall **)(CException *, int))(*(_DWORD *)this + 4))(a1: this, a2: 1); /*0x1028be50*/
}
