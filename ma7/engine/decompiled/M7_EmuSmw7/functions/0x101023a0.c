// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101023A0
// address: 0x101023a0
// end: 0x101023f6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101023A0(int a1, int a2)
{
int result; // eax

if ( dword_109B5C2C != a1 || dword_109B5C30 != a2 ) /*0x101023b5*/
return -2; /*0x101023b7*/
if ( dword_109B5C38 != 4 ) /*0x101023c4*/
return -8; /*0x101023c6*/
result = MaSound_Stop(); /*0x101023db*/
if ( result < 0 ) /*0x101023e5*/
return -1; /*0x101023e7*/
dword_109B5C38 = 3; /*0x101023eb*/
return result; /*0x101023bc*/
}
