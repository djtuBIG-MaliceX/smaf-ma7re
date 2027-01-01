// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ??6CArchive@@QAEAAV0@G@Z
// address: 0x10280a33
// end: 0x10280a6f
// pseudocode: provider-specific Hex-Rays C (not original source)

char **__thiscall CArchive::operator<<(char **this, __int16 a2)
{
if ( (*(_BYTE *)(this + 6) & 1) != 0 ) /*0x10280a3d*/
AfxThrowArchiveException(a1: 2, Str: *(this + 5)); /*0x10280a44*/
if ( *(this + 10) + 2 > *(this + 11) ) /*0x10280a51*/
CArchive::Flush((CArchive *)this); /*0x10280a55*/
*(_WORD *)*(this + 10) = a2; /*0x10280a62*/
*(this + 10) += 2; /*0x10280a65*/
return this; /*0x10280a6b*/
}
