// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxMessageBox@@YGHIII@Z
// address: 0x102913ea
// end: 0x1029144c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __userpurge AfxMessageBox@<eax>(char *a1@<ecx>, char *a2@<esi>, unsigned int a3, UINT a4, unsigned int a5)
{
void *v5; // eax
unsigned int v6; // eax
int v7; // edi
char *v9[4]; // [esp+0h] [ebp-10h] BYREF

v9[0] = a1; /*0x102913f4*/
v5 = sub_1028D30B(); /*0x102913f5*/
(*(void (__thiscall **)(void *, char *))(*(_DWORD *)v5 + 12))(a1: v5, a2: v9[0]); /*0x102913fe*/
v9[3] = nullptr; /*0x1029140a*/
sub_1027F9E2(this: (ATL::CSimpleStringT<char, 0> *)v9, a2: a3); /*0x10291411*/
v6 = a5; /*0x10291416*/
if ( a5 == -1 ) /*0x1029141c*/
v6 = a3; /*0x1029141e*/
v9[0] = a2; /*0x10291421*/
v7 = AfxMessageBox(a1: a2, a2: a4, a3: v6); /*0x10291433*/
ATL::CStringData::Release(this: (ATL::CStringData *)(a2 - 16)); /*0x10291435*/
return v7; /*0x10291441*/
}
