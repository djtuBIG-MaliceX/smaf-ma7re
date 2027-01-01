// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10028610
// address: 0x10028610
// end: 0x100286b8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10028610(int a1, int a2)
{
if ( dword_107CF94C != a1 || dword_107CF950 != a2 ) /*0x1002862a*/
return -2; /*0x1002862c*/
if ( dword_107CF958 != 2 ) /*0x1002863c*/
return -8; /*0x1002863e*/
if ( MaSound_Control() < 0 || MaSound_Standby() < 0 ) /*0x10028695*/
return -1; /*0x10028697*/
dword_107CF958 = 3; /*0x1002869e*/
dword_107CF96C = 0; /*0x100286a8*/
return 0; /*0x10028631*/
}
