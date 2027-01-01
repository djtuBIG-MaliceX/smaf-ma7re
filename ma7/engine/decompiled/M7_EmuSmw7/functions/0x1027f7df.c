// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?Reallocate@?$CSimpleStringT@D$0A@@ATL@@AAEXH@Z
// address: 0x1027f7df
// end: 0x1027f807
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall ATL::CSimpleStringT<char,0>::Reallocate(ATL::CSimpleStringT<char, 0> *this, int a2)
{
int v3; // eax

v3 = (*(int (__stdcall **)(int, int, int))(**(_DWORD **)(*(_DWORD *)this - 16) + 8))( /*0x1027f7f2*/
a1: *(_DWORD *)this - 16,
a2,
a3: 1);
if ( v3 == 0 ) /*0x1027f7f7*/
ATL::CSimpleStringT<char,0>::ThrowMemoryException(); /*0x1027f7f9*/
*(_DWORD *)this = v3 + 16; /*0x1027f801*/
}
