// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ??_G_AFX_THREAD_STATE@@UAEPAXI@Z
// address: 0x10292d2c
// end: 0x10292d47
// pseudocode: provider-specific Hex-Rays C (not original source)

_AFX_THREAD_STATE *__thiscall _AFX_THREAD_STATE::`scalar deleting destructor'(_AFX_THREAD_STATE *this, char a2)
{
_AFX_THREAD_STATE::~_AFX_THREAD_STATE(this); /*0x10292d2f*/
if ( (a2 & 1) != 0 ) /*0x10292d39*/
CNoTrackObject::operator delete(a1: this); /*0x10292d3c*/
return this; /*0x10292d43*/
}
