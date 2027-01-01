// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10028350
// address: 0x10028350
// end: 0x1002853c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10028350(int a1, int a2, int a3, int (__cdecl *a4)(_DWORD, _DWORD))
{
int v5; // eax
int v6; // eax

if ( dword_107CF94C != a1 || a2 != dword_107CF950 ) /*0x1002836a*/
return -2; /*0x10028374*/
if ( dword_107CF958 != 1 ) /*0x1002837c*/
return -8; /*0x10028386*/
v5 = MaSound_Create(); /*0x10028389*/
if ( v5 < 0 ) /*0x10028393*/
return -1; /*0x10028393*/
dword_107CF964 = v5; /*0x100283b9*/
v6 = MaSound_Load(); /*0x100283be*/
if ( v6 < 0 ) /*0x100283c8*/
{
MaSound_Delete(); /*0x100283d0*/
return -1; /*0x100283de*/
}
dword_107CF968 = v6; /*0x100283e7*/
if ( MaSound_Control() < 0 || MaSound_Open() < 0 ) /*0x1002845d*/
{
MaSound_Unload(); /*0x1002846c*/
MaSound_Delete(); /*0x10028478*/
return -1; /*0x10028486*/
}
dword_107CF998 = a4; /*0x10028497*/
dword_107CF988 = dword_107CF9BC; /*0x1002849c*/
dword_107CF980 = dword_107CF990; /*0x100284ac*/
dword_107CF974 = 100; /*0x100284b8*/
dword_107CF98C = dword_107CF9A8; /*0x100284c8*/
dword_107CF958 = 2; /*0x100284d6*/
dword_107CF970 = -1; /*0x100284e0*/
dword_107CF978 = 64; /*0x100284ea*/
dword_107CF97C = 0; /*0x100284f4*/
dword_107CF984 = 0; /*0x100284fe*/
MaSound_Control(); /*0x10028508*/
MaSound_Control(); /*0x1002852e*/
return 0; /*0x10028371*/
}
