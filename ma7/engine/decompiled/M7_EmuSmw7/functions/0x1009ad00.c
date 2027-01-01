// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1009AD00
// address: 0x1009ad00
// end: 0x1009adca
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1009AD00(int a1, int a2)
{
int v3; // eax

if ( dword_109759C4 != a1 || dword_109759C8 != a2 ) /*0x1009ad15*/
return -2; /*0x1009ad17*/
if ( dword_109759D0 != 2 && dword_109759D0 != 3 && dword_109759D0 != 4 ) /*0x1009ad2f*/
return -8; /*0x1009ad31*/
v3 = MaSound_Control(); /*0x1009ad4a*/
if ( v3 < 0 ) /*0x1009ad54*/
return -1; /*0x1009ad56*/
if ( v3 == 4 || v3 == 5 ) /*0x1009ad62*/
MaSound_Stop(); /*0x1009ad74*/
MaSound_Close(); /*0x1009ad8b*/
MaSound_Unload(); /*0x1009ad9f*/
MaSound_Delete(); /*0x1009adab*/
dword_109759D0 = 1; /*0x1009adb3*/
dword_10975A10 = nullptr; /*0x1009adbd*/
return 0; /*0x1009ad1c*/
}
