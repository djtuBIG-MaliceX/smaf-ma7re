// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?ReadCount@CArchive@@QAEKXZ
// address: 0x10290f97
// end: 0x10290fc6
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __thiscall CArchive::ReadCount(char **this)
{
unsigned __int16 v3[2]; // [esp+4h] [ebp-4h] BYREF

CArchive::operator>>(this, a2: &v3[1]); /*0x10290fa2*/
if ( v3[1] != 0xFFFF ) /*0x10290fad*/
return v3[1]; /*0x10290faf*/
unknown_libname_22(this, a2: v3); /*0x10290fbb*/
return *(_DWORD *)v3; /*0x10290fc3*/
}
