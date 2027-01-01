// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10101E10
// address: 0x10101e10
// end: 0x10101ffc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10101E10(int a1, int a2, int a3, int (__cdecl *a4)(_DWORD, _DWORD))
{
int v5; // eax
int v6; // eax

if ( dword_109B5C2C != a1 || a2 != dword_109B5C30 ) /*0x10101e2a*/
return -2; /*0x10101e34*/
if ( dword_109B5C38 != 1 ) /*0x10101e3c*/
return -8; /*0x10101e46*/
v5 = MaSound_Create(); /*0x10101e49*/
if ( v5 < 0 ) /*0x10101e53*/
return -1; /*0x10101e53*/
dword_109B5C44 = v5; /*0x10101e79*/
v6 = MaSound_Load(); /*0x10101e7e*/
if ( v6 < 0 ) /*0x10101e88*/
{
MaSound_Delete(); /*0x10101e90*/
return -1; /*0x10101e9e*/
}
dword_109B5C48 = v6; /*0x10101ea7*/
if ( MaSound_Control() < 0 || MaSound_Open() < 0 ) /*0x10101f1d*/
{
MaSound_Unload(); /*0x10101f2c*/
MaSound_Delete(); /*0x10101f38*/
return -1; /*0x10101f46*/
}
dword_109B5C78 = a4; /*0x10101f57*/
dword_109B5C68 = dword_109B5C9C; /*0x10101f5c*/
dword_109B5C60 = dword_109B5C70; /*0x10101f6c*/
dword_109B5C54 = 100; /*0x10101f78*/
dword_109B5C6C = dword_109B5C88; /*0x10101f88*/
dword_109B5C38 = 2; /*0x10101f96*/
dword_109B5C50 = -1; /*0x10101fa0*/
dword_109B5C58 = 64; /*0x10101faa*/
dword_109B5C5C = 0; /*0x10101fb4*/
dword_109B5C64 = 0; /*0x10101fbe*/
MaSound_Control(); /*0x10101fc8*/
MaSound_Control(); /*0x10101fee*/
return 0; /*0x10101e31*/
}
