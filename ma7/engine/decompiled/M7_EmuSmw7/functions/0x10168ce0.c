// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10168CE0
// address: 0x10168ce0
// end: 0x10168ecc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10168CE0(int a1, int a2, int a3, int (__cdecl *a4)(_DWORD, _DWORD))
{
int v5; // eax
int v6; // eax

if ( dword_109F5E94 != a1 || a2 != dword_109F5E98 ) /*0x10168cfa*/
return -2; /*0x10168d04*/
if ( dword_109F5EA0 != 1 ) /*0x10168d0c*/
return -8; /*0x10168d16*/
v5 = MaSound_Create(); /*0x10168d19*/
if ( v5 < 0 ) /*0x10168d23*/
return -1; /*0x10168d23*/
dword_109F5EAC = v5; /*0x10168d49*/
v6 = MaSound_Load(); /*0x10168d4e*/
if ( v6 < 0 ) /*0x10168d58*/
{
MaSound_Delete(); /*0x10168d60*/
return -1; /*0x10168d6e*/
}
dword_109F5EB0 = v6; /*0x10168d77*/
if ( MaSound_Control() < 0 || MaSound_Open() < 0 ) /*0x10168ded*/
{
MaSound_Unload(); /*0x10168dfc*/
MaSound_Delete(); /*0x10168e08*/
return -1; /*0x10168e16*/
}
dword_109F5EE0 = a4; /*0x10168e27*/
dword_109F5ED0 = dword_109F5F04; /*0x10168e2c*/
dword_109F5EC8 = dword_109F5ED8; /*0x10168e3c*/
dword_109F5EBC = 100; /*0x10168e48*/
dword_109F5ED4 = dword_109F5EF0; /*0x10168e58*/
dword_109F5EA0 = 2; /*0x10168e66*/
dword_109F5EB8 = -1; /*0x10168e70*/
dword_109F5EC0 = 64; /*0x10168e7a*/
dword_109F5EC4 = 0; /*0x10168e84*/
dword_109F5ECC = 0; /*0x10168e8e*/
MaSound_Control(); /*0x10168e98*/
MaSound_Control(); /*0x10168ebe*/
return 0; /*0x10168d01*/
}
