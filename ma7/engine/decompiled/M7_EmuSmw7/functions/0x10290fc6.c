// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10290FC6
// address: 0x10290fc6
// end: 0x1029108d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_10290FC6(_DWORD *this, LPSTR lpString1, int iMaxLength, char *a4)
{
void *v5; // eax
char *v6; // esi
bool v7; // zf
int v9; // [esp+0h] [ebp-24h] BYREF
LPCSTR lpString2[2]; // [esp+10h] [ebp-14h] BYREF
int v11; // [esp+20h] [ebp-4h]

lpString2[1] = (LPCSTR)&v9; /*0x10290fda*/
if ( lpString1 == nullptr ) /*0x10290fdf*/
return 0; /*0x1029107a*/
if ( a4 != nullptr ) /*0x10290fea*/
*(_DWORD *)a4 = *(this + 2) + 61872; /*0x10290ff5*/
v11 = 0; /*0x10290ff7*/
v5 = sub_1028D30B(); /*0x10290ffb*/
lpString2[0] = (LPCSTR)((*(int (__thiscall **)(void *))(*(_DWORD *)v5 + 12))(a1: v5) + 16); /*0x1029100a*/
LOBYTE(v11) = 1; /*0x10291014*/
ATL::CSimpleStringT<char,0>::CSimpleStringT<char,0>( /*0x10291018*/
this: (ATL::CSimpleStringT<char, 0> *)&a4,
a2: (const ATL::CSimpleStringT<char, 0> *)(this + 3));
v6 = a4; /*0x1029101d*/
v7 = *((_DWORD *)a4 - 3) == 0; /*0x10291020*/
LOBYTE(v11) = 2; /*0x10291024*/
if ( v7 ) /*0x10291028*/
{
sub_1027F9E2(this: (ATL::CSimpleStringT<char, 0> *)&a4, a2: 0xF006u); /*0x10291032*/
v6 = a4; /*0x10291037*/
}
sub_10291706( /*0x10291048*/
a1: (struct ATL::CStringT<char, class StrTraitMFC<char, class ATL::ChTraitsCRT<char>>> *)lpString2,
a2: *(this + 2) + 61872,
a3: v6);
lstrcpynA(lpString1, lpString2: lpString2[0], iMaxLength); /*0x10291056*/
ATL::CStringData::Release(this: (ATL::CStringData *)(v6 - 16)); /*0x1029105f*/
ATL::CStringData::Release(this: (ATL::CStringData *)(lpString2[0] - 16)); /*0x1029106a*/
return 1; /*0x1029107c*/
}
