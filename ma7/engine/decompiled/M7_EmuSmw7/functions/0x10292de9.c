// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ??_GAFX_MODULE_THREAD_STATE@@UAEPAXI@Z
// address: 0x10292de9
// end: 0x10292e04
// pseudocode: provider-specific Hex-Rays C (not original source)

AFX_MODULE_THREAD_STATE *__thiscall AFX_MODULE_THREAD_STATE::`scalar deleting destructor'(
AFX_MODULE_THREAD_STATE *this,
char a2)
{
AFX_MODULE_THREAD_STATE::~AFX_MODULE_THREAD_STATE(this); /*0x10292dec*/
if ( (a2 & 1) != 0 ) /*0x10292df6*/
CNoTrackObject::operator delete(a1: this); /*0x10292df9*/
return this; /*0x10292e00*/
}
