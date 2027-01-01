// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10028540
// address: 0x10028540
// end: 0x1002860a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10028540(int a1, int a2)
{
int v3; // eax

if ( dword_107CF94C != a1 || dword_107CF950 != a2 ) /*0x10028555*/
return -2; /*0x10028557*/
if ( dword_107CF958 != 2 && dword_107CF958 != 3 && dword_107CF958 != 4 ) /*0x1002856f*/
return -8; /*0x10028571*/
v3 = MaSound_Control(); /*0x1002858a*/
if ( v3 < 0 ) /*0x10028594*/
return -1; /*0x10028596*/
if ( v3 == 4 || v3 == 5 ) /*0x100285a2*/
MaSound_Stop(); /*0x100285b4*/
MaSound_Close(); /*0x100285cb*/
MaSound_Unload(); /*0x100285df*/
MaSound_Delete(); /*0x100285eb*/
dword_107CF958 = 1; /*0x100285f3*/
dword_107CF998 = nullptr; /*0x100285fd*/
return 0; /*0x1002855c*/
}
