// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D08F0
// address: 0x101d08f0
// end: 0x101d09ba
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101D08F0(int a1, int a2)
{
int v3; // eax

if ( dword_10A5028C != a1 || dword_10A50290 != a2 ) /*0x101d0905*/
return -2; /*0x101d0907*/
if ( dword_10A50298 != 2 && dword_10A50298 != 3 && dword_10A50298 != 4 ) /*0x101d091f*/
return -8; /*0x101d0921*/
v3 = MaSound_Control(); /*0x101d093a*/
if ( v3 < 0 ) /*0x101d0944*/
return -1; /*0x101d0946*/
if ( v3 == 4 || v3 == 5 ) /*0x101d0952*/
MaSound_Stop(); /*0x101d0964*/
MaSound_Close(); /*0x101d097b*/
MaSound_Unload(); /*0x101d098f*/
MaSound_Delete(); /*0x101d099b*/
dword_10A50298 = 1; /*0x101d09a3*/
dword_10A502D8 = nullptr; /*0x101d09ad*/
return 0; /*0x101d090c*/
}
