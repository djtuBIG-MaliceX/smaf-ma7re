// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?Fork@?$CSimpleStringT@D$0A@@ATL@@AAEXH@Z
// address: 0x1027f84a
// end: 0x1027f8b1
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall ATL::CSimpleStringT<char,0>::Fork(ATL::CSimpleStringT<char, 0> *this, int a2)
{
int v2; // ebx
ATL::CStringData *v3; // esi
int (__thiscall ***v4)(_DWORD, int, int); // eax
int v5; // edi
int v6; // eax

v2 = *(_DWORD *)(*(_DWORD *)this - 12); /*0x1027f853*/
v3 = (ATL::CStringData *)(*(_DWORD *)this - 16); /*0x1027f856*/
v4 = (int (__thiscall ***)(_DWORD, int, int))(*(int (__thiscall **)(_DWORD))(**(_DWORD **)v3 + 16))(a1: *(_DWORD *)v3); /*0x1027f864*/
v5 = (**v4)(a1: v4, a2, a3: 1); /*0x1027f872*/
if ( v5 == 0 ) /*0x1027f876*/
ATL::CSimpleStringT<char,0>::ThrowMemoryException(); /*0x1027f878*/
v6 = a2; /*0x1027f87d*/
if ( v2 < a2 ) /*0x1027f882*/
v6 = v2; /*0x1027f884*/
memcpy(a1: (void *)(v5 + 16), Src: (char *)v3 + 16, Size: v6 + 1); /*0x1027f890*/
*(_DWORD *)(v5 + 4) = v2; /*0x1027f89d*/
ATL::CStringData::Release(this: v3); /*0x1027f8a0*/
*(_DWORD *)this = v5 + 16; /*0x1027f8aa*/
}
