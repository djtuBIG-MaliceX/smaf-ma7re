// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D09C0
// address: 0x101d09c0
// end: 0x101d0a68
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101D09C0(int a1, int a2)
{
if ( dword_10A5028C != a1 || dword_10A50290 != a2 ) /*0x101d09da*/
return -2; /*0x101d09dc*/
if ( dword_10A50298 != 2 ) /*0x101d09ec*/
return -8; /*0x101d09ee*/
if ( MaSound_Control() < 0 || MaSound_Standby() < 0 ) /*0x101d0a45*/
return -1; /*0x101d0a47*/
dword_10A50298 = 3; /*0x101d0a4e*/
dword_10A502AC = 0; /*0x101d0a58*/
return 0; /*0x101d09e1*/
}
