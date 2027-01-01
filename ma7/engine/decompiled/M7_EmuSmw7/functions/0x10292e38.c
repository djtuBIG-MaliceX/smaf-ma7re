// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?CreateObject@?$CProcessLocal@V_AFX_BASE_MODULE_STATE@@@@SGPAVCNoTrackObject@@XZ
// address: 0x10292e38
// end: 0x10292e50
// pseudocode: provider-specific Hex-Rays C (not original source)

static struct CNoTrackObject *__stdcall CProcessLocal<_AFX_BASE_MODULE_STATE>::CreateObject()
{
AFX_MODULE_STATE *v0; // esi
AFX_MODULE_STATE *v2; // eax

v2 = (AFX_MODULE_STATE *)CNoTrackObject::operator new(uBytes: 0x1074u); /*0x10292e3d*/
if ( v2 == nullptr ) /*0x10292e44*/
return nullptr; /*0x10292e4d*/
v0 = v2; /*0x10292e07*/
AFX_MODULE_STATE::AFX_MODULE_STATE(this: v2, a2: 1); /*0x10292e09*/
*(_DWORD *)v0 = &_AFX_BASE_MODULE_STATE::`vftable'; /*0x10292e0e*/
return v0; /*0x10292e4f*/
}
