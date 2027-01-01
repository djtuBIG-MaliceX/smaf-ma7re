// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10004030
// address: 0x10004030
// end: 0x1000407e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_10004030(HMODULE *this)
{
HMODULE v3; // [esp-4h] [ebp-Ch]

v3 = *(this + 192); /*0x1000403c*/
*(this + 182) = nullptr; /*0x1000403d*/
*(this + 183) = nullptr; /*0x10004043*/
*(this + 184) = nullptr; /*0x10004049*/
*(this + 185) = nullptr; /*0x1000404f*/
*(this + 186) = nullptr; /*0x10004055*/
*(this + 187) = nullptr; /*0x1000405b*/
*(this + 188) = nullptr; /*0x10004061*/
*(this + 189) = nullptr; /*0x10004067*/
FreeLibrary(hLibModule: v3); /*0x1000406d*/
*(this + 192) = nullptr; /*0x10004073*/
return 0; /*0x10004079*/
}
