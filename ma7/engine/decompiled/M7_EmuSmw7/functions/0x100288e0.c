// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100288E0
// address: 0x100288e0
// end: 0x10028936
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100288E0(int a1, int a2)
{
int result; // eax

if ( dword_107CF94C != a1 || dword_107CF950 != a2 ) /*0x100288f5*/
return -2; /*0x100288f7*/
if ( dword_107CF958 != 4 ) /*0x10028904*/
return -8; /*0x10028906*/
result = MaSound_Stop(); /*0x1002891b*/
if ( result < 0 ) /*0x10028925*/
return -1; /*0x10028927*/
dword_107CF958 = 3; /*0x1002892b*/
return result; /*0x100288fc*/
}
