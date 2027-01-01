// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?ReleaseBuffer@?$CSimpleStringT@D$0A@@ATL@@QAEXH@Z
// address: 0x1027fc46
// end: 0x1027fc6b
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall ATL::CSimpleStringT<char,0>::ReleaseBuffer(const char **this, const char *a2)
{
const char *v2; // eax

v2 = a2; /*0x1027fc46*/
if ( a2 == (const char *)-1 ) /*0x1027fc50*/
{
v2 = *this; /*0x1027fc52*/
if ( *this != nullptr ) /*0x1027fc56*/
v2 = (const char *)strlen(Str: *this); /*0x1027fc59*/
}
ATL::CSimpleStringT<char,0>::SetLength((ATL::CSimpleStringT<char, 0> *)this, a2: (int)v2); /*0x1027fc62*/
}
