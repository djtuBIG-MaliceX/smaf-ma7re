// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10028840
// address: 0x10028840
// end: 0x100288de
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10028840(int a1, int a2)
{
if ( dword_107CF94C != a1 || dword_107CF950 != a2 ) /*0x10028855*/
return -2; /*0x10028857*/
if ( dword_107CF958 != 3 ) /*0x10028864*/
return -8; /*0x10028866*/
if ( dword_107CF984 != 0 ) /*0x10028873*/
{
MaSound_Control(); /*0x10028888*/
dword_107CF980 = dword_107CF990; /*0x10028896*/
dword_107CF984 = 0; /*0x1002889c*/
}
dword_107CF958 = 4; /*0x100288b7*/
if ( MaSound_Start() >= 0 ) /*0x100288cb*/
return 0; /*0x100288db*/
dword_107CF958 = 3; /*0x100288cd*/
return -1; /*0x1002885c*/
}
