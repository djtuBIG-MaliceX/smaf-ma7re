// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ??0?$CSimpleStringT@D$0A@@ATL@@QAE@ABV01@@Z
// address: 0x1027fc6b
// end: 0x1027fc89
// pseudocode: provider-specific Hex-Rays C (not original source)

ATL::CSimpleStringT<char, 0> *__thiscall ATL::CSimpleStringT<char,0>::CSimpleStringT<char,0>(
ATL::CSimpleStringT<char, 0> *this,
const ATL::CSimpleStringT<char, 0> *a2)
{
*(_DWORD *)this = (char *)ATL::CSimpleStringT<char,0>::CloneData(a1: (ATL::CStringData *)(*(_DWORD *)a2 - 16)) + 16; /*0x1027fc80*/
return this; /*0x1027fc85*/
}
