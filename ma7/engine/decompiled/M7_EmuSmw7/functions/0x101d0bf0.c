// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D0BF0
// address: 0x101d0bf0
// end: 0x101d0c8e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101D0BF0(int a1, int a2)
{
if ( dword_10A5028C != a1 || dword_10A50290 != a2 ) /*0x101d0c05*/
return -2; /*0x101d0c07*/
if ( dword_10A50298 != 3 ) /*0x101d0c14*/
return -8; /*0x101d0c16*/
if ( dword_10A502C4 != 0 ) /*0x101d0c23*/
{
MaSound_Control(); /*0x101d0c38*/
dword_10A502C0 = dword_10A502D0; /*0x101d0c46*/
dword_10A502C4 = 0; /*0x101d0c4c*/
}
dword_10A50298 = 4; /*0x101d0c67*/
if ( MaSound_Start() >= 0 ) /*0x101d0c7b*/
return 0; /*0x101d0c8b*/
dword_10A50298 = 3; /*0x101d0c7d*/
return -1; /*0x101d0c0c*/
}
