// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ??6CArchive@@QAEAAV0@K@Z
// address: 0x10280a6f
// end: 0x10280aaa
// pseudocode: provider-specific Hex-Rays C (not original source)

// MFC 3.1-14.0 32bit
char **__thiscall CArchive::operator<<(char **this, int a2)
{
if ( (*(_BYTE *)(this + 6) & 1) != 0 ) /*0x10280a79*/
AfxThrowArchiveException(a1: 2, Str: *(this + 5)); /*0x10280a80*/
if ( *(this + 10) + 4 > *(this + 11) ) /*0x10280a8e*/
CArchive::Flush((CArchive *)this); /*0x10280a92*/
*(_DWORD *)*(this + 10) = a2; /*0x10280a9e*/
*(this + 10) += 4; /*0x10280aa0*/
return this; /*0x10280aa6*/
}
