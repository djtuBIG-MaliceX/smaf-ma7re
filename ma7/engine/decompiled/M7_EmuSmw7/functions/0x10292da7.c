// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ??_GAFX_MODULE_STATE@@UAEPAXI@Z
// address: 0x10292da7
// end: 0x10292dc2
// pseudocode: provider-specific Hex-Rays C (not original source)

AFX_MODULE_STATE *__thiscall AFX_MODULE_STATE::`scalar deleting destructor'(AFX_MODULE_STATE *this, char a2)
{
AFX_MODULE_STATE::~AFX_MODULE_STATE(this); /*0x10292daa*/
if ( (a2 & 1) != 0 ) /*0x10292db4*/
CNoTrackObject::operator delete(a1: this); /*0x10292db7*/
return this; /*0x10292dbe*/
}
