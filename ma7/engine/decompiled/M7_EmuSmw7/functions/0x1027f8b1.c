// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?PrepareWrite2@?$CSimpleStringT@D$0A@@ATL@@AAEXH@Z
// address: 0x1027f8b1
// end: 0x1027f8f8
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall ATL::CSimpleStringT<char,0>::PrepareWrite2(ATL::CSimpleStringT<char, 0> *this, int a2)
{
int v2; // eax
int v3; // esi
int v4; // eax
int v5; // eax

v2 = *(_DWORD *)this - 16; /*0x1027f8b6*/
v3 = a2; /*0x1027f8ba*/
if ( *(_DWORD *)(*(_DWORD *)this - 12) > a2 ) /*0x1027f8c0*/
v3 = *(_DWORD *)(*(_DWORD *)this - 12); /*0x1027f8c2*/
if ( *(int *)(v2 + 12) <= 1 ) /*0x1027f8c8*/
{
v4 = *(_DWORD *)(v2 + 8); /*0x1027f8d2*/
if ( v4 < v3 ) /*0x1027f8d7*/
{
if ( v4 <= 1024 ) /*0x1027f8e0*/
v5 = 2 * v4; /*0x1027f8e6*/
else
v5 = v4 + 1024; /*0x1027f8e2*/
if ( v5 < v3 ) /*0x1027f8ea*/
v5 = v3; /*0x1027f8ec*/
ATL::CSimpleStringT<char,0>::Reallocate(this, a2: v5); /*0x1027f8ef*/
}
}
else
{
ATL::CSimpleStringT<char,0>::Fork(this, a2: v3); /*0x1027f8cb*/
}
}
