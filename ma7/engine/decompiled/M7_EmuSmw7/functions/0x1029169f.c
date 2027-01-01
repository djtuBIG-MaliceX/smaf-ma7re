// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1029169F
// address: 0x1029169f
// end: 0x10291706
// pseudocode: provider-specific Hex-Rays C (not original source)

void __userpurge sub_1029169F(
char *a1@<ecx>,
char *a2@<esi>,
struct ATL::CStringT<char, class StrTraitMFC<char, class ATL::ChTraitsCRT<char>>> *a3,
unsigned int a4,
char **a5,
int a6)
{
void *v6; // eax
char *v7[4]; // [esp+0h] [ebp-10h] BYREF

v7[0] = a1; /*0x102916a9*/
v6 = sub_1028D30B(); /*0x102916aa*/
(*(void (__thiscall **)(void *, char *))(*(_DWORD *)v6 + 12))(a1: v6, a2: v7[0]); /*0x102916b3*/
v7[3] = nullptr; /*0x102916bf*/
if ( sub_1027F9E2(this: (ATL::CSimpleStringT<char, 0> *)v7, a2: a4) != nullptr ) /*0x102916cd*/
{
v7[0] = a2; /*0x102916dc*/
AfxFormatStrings(a1: a3, a2, a3: (const char *const *)a5, a4: a6); /*0x102916ea*/
ATL::CStringData::Release(this: (ATL::CStringData *)(a2 - 16)); /*0x102916f2*/
}
else
{
ATL::CStringData::Release(this: (ATL::CStringData *)(v7[0] - 16)); /*0x102916d5*/
}
}
