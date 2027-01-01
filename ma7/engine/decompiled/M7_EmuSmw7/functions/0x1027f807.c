// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?Empty@?$CSimpleStringT@D$0A@@ATL@@QAEXXZ
// address: 0x1027f807
// end: 0x1027f84a
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall ATL::CSimpleStringT<char,0>::Empty(int **this)
{
int *v2; // eax
ATL::CStringData *v3; // ecx
int v4; // edi

v2 = *this; /*0x1027f80a*/
v3 = (ATL::CStringData *)(*this - 4); /*0x1027f80c*/
v4 = *(_DWORD *)v3; /*0x1027f815*/
if ( *((_DWORD *)v3 + 1) != 0 ) /*0x1027f817*/
{
if ( *((int *)v3 + 3) >= 0 ) /*0x1027f81c*/
{
ATL::CStringData::Release(this: v3); /*0x1027f836*/
*this = (int *)((*(int (__thiscall **)(int))(*(_DWORD *)v4 + 12))(a1: v4) + 16); /*0x1027f845*/
}
else
{
if ( *(v2 - 2) < 0 ) /*0x1027f821*/
ATL::AtlThrowImpl(pExceptionObject: -2147024809); /*0x1027f828*/
*(v2 - 3) = 0; /*0x1027f82d*/
*(_BYTE *)*this = 0; /*0x1027f832*/
}
}
}
