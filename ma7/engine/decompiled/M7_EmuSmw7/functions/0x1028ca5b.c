// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ??1CCmdTarget@@UAE@XZ
// address: 0x1028ca5b
// end: 0x1028ca68
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CCmdTarget::~CCmdTarget(CCmdTarget *this)
{
int v1; // eax

v1 = *((_DWORD *)this + 4); /*0x1028ca5e*/
if ( v1 != 0 ) /*0x1028ca62*/
(*(void (**)(void))(v1 + 28))(); /*0x1028ca64*/
}
