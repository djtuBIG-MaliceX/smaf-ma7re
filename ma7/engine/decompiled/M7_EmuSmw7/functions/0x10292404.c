// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ??2CNoTrackObject@@SGPAXI@Z
// address: 0x10292404
// end: 0x1029241c
// pseudocode: provider-specific Hex-Rays C (not original source)

static HLOCAL __stdcall CNoTrackObject::operator new(SIZE_T uBytes)
{
HLOCAL result; // eax

result = LocalAlloc(uFlags: 0x40u, uBytes); /*0x1029240a*/
if ( result == nullptr ) /*0x10292412*/
AfxThrowMemoryException(); /*0x10292414*/
return result; /*0x10292419*/
}
