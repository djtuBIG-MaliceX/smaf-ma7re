// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ??_GAFX_MODULE_STATE@@UAEPAXI@Z_0
// address: 0x10292e18
// end: 0x10292e33
// pseudocode: provider-specific Hex-Rays C (not original source)

AFX_MODULE_STATE *__thiscall AFX_MODULE_STATE::`scalar deleting destructor'(AFX_MODULE_STATE *this, char a2)
{
AFX_MODULE_STATE::~AFX_MODULE_STATE(this); /*0x10292e1b*/
if ( (a2 & 1) != 0 ) /*0x10292e25*/
CNoTrackObject::operator delete(a1: this); /*0x10292e28*/
return this; /*0x10292e2f*/
}
