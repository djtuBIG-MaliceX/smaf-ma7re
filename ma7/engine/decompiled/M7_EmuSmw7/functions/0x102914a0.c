// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ??HATL@@YA?AV?$CStringT@DV?$StrTraitMFC@DV?$ChTraitsCRT@D@ATL@@@@@0@ABV10@PBD@Z
// address: 0x102914a0
// end: 0x1029151e
// pseudocode: provider-specific Hex-Rays C (not original source)

ATL::CSimpleStringT<char, 0> *__cdecl ATL::operator+(ATL::CSimpleStringT<char, 0> *a1, const char **a2, char *Str)
{
const char **v3; // esi
int v4; // eax
size_t v5; // eax

v3 = a2; /*0x102914b0*/
v4 = (*(int (__thiscall **)(_DWORD))(**((_DWORD **)*a2 - 4) + 16))(a1: *((_DWORD *)*a2 - 4)); /*0x102914ba*/
a2 = (const char **)((*(int (__thiscall **)(int))(*(_DWORD *)v4 + 12))(a1: v4) + 16); /*0x102914c7*/
if ( Str != nullptr ) /*0x102914d2*/
v5 = strlen(Str); /*0x102914db*/
else
v5 = 0; /*0x102914d4*/
ATL::CSimpleStringT<char,0>::Concatenate( /*0x102914ef*/
a1: (ATL::CSimpleStringT<char, 0> *)&a2,
Src: *v3,
Size: *((_DWORD *)*v3 - 3),
a4: Str,
a5: v5);
ATL::CSimpleStringT<char,0>::CSimpleStringT<char,0>(this: a1, (const ATL::CSimpleStringT<char, 0> *)&a2); /*0x102914fe*/
ATL::CStringData::Release(this: (ATL::CStringData *)(a2 - 4)); /*0x10291509*/
return a1; /*0x1029150e*/
}
