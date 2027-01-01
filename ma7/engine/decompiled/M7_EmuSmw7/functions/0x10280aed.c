// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: unknown_libname_22
// address: 0x10280aed
// end: 0x10280b2f
// pseudocode: provider-specific Hex-Rays C (not original source)

// MFC 3.1-14 32bit
// MFC 3.1-14.0 32bit
char **__thiscall unknown_libname_22(char **this, _DWORD *a2)
{
int v3; // eax
unsigned int v4; // ecx

if ( (*(_BYTE *)(this + 6) & 1) == 0 ) /*0x10280af4*/
AfxThrowArchiveException(a1: 4, Str: *(this + 5)); /*0x10280afb*/
v3 = (int)*(this + 10); /*0x10280b00*/
v4 = (unsigned int)*(this + 11); /*0x10280b03*/
if ( v3 + 4 > v4 ) /*0x10280b0b*/
CArchive::FillBuffer((CArchive *)this, a2: v3 - v4 + 4); /*0x10280b15*/
*a2 = *(_DWORD *)*(this + 10); /*0x10280b23*/
*(this + 10) += 4; /*0x10280b25*/
return this; /*0x10280b2b*/
}
