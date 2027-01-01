// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D0C90
// address: 0x101d0c90
// end: 0x101d0ce6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101D0C90(int a1, int a2)
{
int result; // eax

if ( dword_10A5028C != a1 || dword_10A50290 != a2 ) /*0x101d0ca5*/
return -2; /*0x101d0ca7*/
if ( dword_10A50298 != 4 ) /*0x101d0cb4*/
return -8; /*0x101d0cb6*/
result = MaSound_Stop(); /*0x101d0ccb*/
if ( result < 0 ) /*0x101d0cd5*/
return -1; /*0x101d0cd7*/
dword_10A50298 = 3; /*0x101d0cdb*/
return result; /*0x101d0cac*/
}
