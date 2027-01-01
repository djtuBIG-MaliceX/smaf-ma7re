// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1009AB10
// address: 0x1009ab10
// end: 0x1009acfc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1009AB10(int a1, int a2, int a3, int (__cdecl *a4)(_DWORD, _DWORD))
{
int v5; // eax
int v6; // eax

if ( dword_109759C4 != a1 || a2 != dword_109759C8 ) /*0x1009ab2a*/
return -2; /*0x1009ab34*/
if ( dword_109759D0 != 1 ) /*0x1009ab3c*/
return -8; /*0x1009ab46*/
v5 = MaSound_Create(); /*0x1009ab49*/
if ( v5 < 0 ) /*0x1009ab53*/
return -1; /*0x1009ab53*/
dword_109759DC = v5; /*0x1009ab79*/
v6 = MaSound_Load(); /*0x1009ab7e*/
if ( v6 < 0 ) /*0x1009ab88*/
{
MaSound_Delete(); /*0x1009ab90*/
return -1; /*0x1009ab9e*/
}
dword_109759E0 = v6; /*0x1009aba7*/
if ( MaSound_Control() < 0 || MaSound_Open() < 0 ) /*0x1009ac1d*/
{
MaSound_Unload(); /*0x1009ac2c*/
MaSound_Delete(); /*0x1009ac38*/
return -1; /*0x1009ac46*/
}
dword_10975A10 = a4; /*0x1009ac57*/
dword_10975A00 = dword_10975A34; /*0x1009ac5c*/
dword_109759F8 = dword_10975A08; /*0x1009ac6c*/
dword_109759EC = 100; /*0x1009ac78*/
dword_10975A04 = dword_10975A20; /*0x1009ac88*/
dword_109759D0 = 2; /*0x1009ac96*/
dword_109759E8 = -1; /*0x1009aca0*/
dword_109759F0 = 64; /*0x1009acaa*/
dword_109759F4 = 0; /*0x1009acb4*/
dword_109759FC = 0; /*0x1009acbe*/
MaSound_Control(); /*0x1009acc8*/
MaSound_Control(); /*0x1009acee*/
return 0; /*0x1009ab31*/
}
