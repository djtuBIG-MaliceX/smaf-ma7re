// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ??_G_AFX_HTMLHELP_STATE@@UAEPAXI@Z
// address: 0x1028d72e
// end: 0x1028d749
// pseudocode: provider-specific Hex-Rays C (not original source)

_AFX_HTMLHELP_STATE *__thiscall _AFX_HTMLHELP_STATE::`scalar deleting destructor'(_AFX_HTMLHELP_STATE *this, char a2)
{
_AFX_HTMLHELP_STATE::~_AFX_HTMLHELP_STATE(this); /*0x1028d731*/
if ( (a2 & 1) != 0 ) /*0x1028d73b*/
CNoTrackObject::operator delete(a1: this); /*0x1028d73e*/
return this; /*0x1028d745*/
}
