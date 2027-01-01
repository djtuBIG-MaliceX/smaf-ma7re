// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ??5CArchive@@QAEAAV0@AAG@Z
// address: 0x10280aaa
// end: 0x10280aed
// pseudocode: provider-specific Hex-Rays C (not original source)

char **__thiscall CArchive::operator>>(char **this, unsigned __int16 *a2)
{
int v3; // eax
unsigned int v4; // ecx

if ( (*(_BYTE *)(this + 6) & 1) == 0 ) /*0x10280ab1*/
AfxThrowArchiveException(a1: 4, Str: *(this + 5)); /*0x10280ab8*/
v3 = (int)*(this + 10); /*0x10280abd*/
v4 = (unsigned int)*(this + 11); /*0x10280ac0*/
if ( v3 + 2 > v4 ) /*0x10280ac8*/
CArchive::FillBuffer((CArchive *)this, a2: v3 - v4 + 2); /*0x10280ad1*/
*a2 = *(_WORD *)*(this + 10); /*0x10280ae0*/
*(this + 10) += 2; /*0x10280ae3*/
return this; /*0x10280ae9*/
}
