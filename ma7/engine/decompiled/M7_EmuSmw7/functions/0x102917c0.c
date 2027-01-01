// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?Append@?$CSimpleStringT@D$0A@@ATL@@QAEXPBD@Z
// address: 0x102917c0
// end: 0x102917e5
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall ATL::CSimpleStringT<char,0>::Append(ATL::CSimpleStringT<char, 0> *this, char *Str)
{
size_t v3; // eax

if ( Str != nullptr ) /*0x102917ca*/
v3 = strlen(Str); /*0x102917d1*/
else
v3 = 0; /*0x102917cc*/
ATL::CSimpleStringT<char,0>::Append(this, a2: Str, Size: v3); /*0x102917db*/
}
