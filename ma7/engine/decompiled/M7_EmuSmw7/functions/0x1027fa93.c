// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ??0?$CStringT@DV?$StrTraitMFC@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@QAE@PBD@Z
// address: 0x1027fa93
// end: 0x1027fade
// pseudocode: provider-specific Hex-Rays C (not original source)

struct ATL::CStringT<char, class StrTraitMFC<char, class ATL::ChTraitsCRT<char>>> *__thiscall ATL::CStringT<char,StrTraitMFC<char,ATL::ChTraitsCRT<char>>>::CStringT<char,StrTraitMFC<char,ATL::ChTraitsCRT<char>>>(
ATL::CStringT<char, class StrTraitMFC<char, class ATL::ChTraitsCRT<char>>> *this,
char *Str)
{
int v3; // eax

v3 = sub_1028D30B(); /*0x1027faa4*/
unknown_libname_17(this, a2: v3); /*0x1027faac*/
if ( sub_1027FA4E(this, a2: (int)Str) == 0 ) /*0x1027fac1*/
ATL::CSimpleStringT<char,0>::SetString(this, Str); /*0x1027fac8*/
return this; /*0x1027facd*/
}
