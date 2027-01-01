// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D0700
// address: 0x101d0700
// end: 0x101d08ec
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101D0700(int a1, int a2, int a3, int (__cdecl *a4)(_DWORD, _DWORD))
{
int v5; // eax
int v6; // eax

if ( dword_10A5028C != a1 || a2 != dword_10A50290 ) /*0x101d071a*/
return -2; /*0x101d0724*/
if ( dword_10A50298 != 1 ) /*0x101d072c*/
return -8; /*0x101d0736*/
v5 = MaSound_Create(); /*0x101d0739*/
if ( v5 < 0 ) /*0x101d0743*/
return -1; /*0x101d0743*/
dword_10A502A4 = v5; /*0x101d0769*/
v6 = MaSound_Load(); /*0x101d076e*/
if ( v6 < 0 ) /*0x101d0778*/
{
MaSound_Delete(); /*0x101d0780*/
return -1; /*0x101d078e*/
}
dword_10A502A8 = v6; /*0x101d0797*/
if ( MaSound_Control() < 0 || MaSound_Open() < 0 ) /*0x101d080d*/
{
MaSound_Unload(); /*0x101d081c*/
MaSound_Delete(); /*0x101d0828*/
return -1; /*0x101d0836*/
}
dword_10A502D8 = a4; /*0x101d0847*/
dword_10A502C8 = dword_10A502FC; /*0x101d084c*/
dword_10A502C0 = dword_10A502D0; /*0x101d085c*/
dword_10A502B4 = 100; /*0x101d0868*/
dword_10A502CC = dword_10A502E8; /*0x101d0878*/
dword_10A50298 = 2; /*0x101d0886*/
dword_10A502B0 = -1; /*0x101d0890*/
dword_10A502B8 = 64; /*0x101d089a*/
dword_10A502BC = 0; /*0x101d08a4*/
dword_10A502C4 = 0; /*0x101d08ae*/
MaSound_Control(); /*0x101d08b8*/
MaSound_Control(); /*0x101d08de*/
return 0; /*0x101d0721*/
}
