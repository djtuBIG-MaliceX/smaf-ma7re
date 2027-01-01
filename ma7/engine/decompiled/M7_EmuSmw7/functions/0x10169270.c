// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10169270
// address: 0x10169270
// end: 0x101692c6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10169270(int a1, int a2)
{
int result; // eax

if ( dword_109F5E94 != a1 || dword_109F5E98 != a2 ) /*0x10169285*/
return -2; /*0x10169287*/
if ( dword_109F5EA0 != 4 ) /*0x10169294*/
return -8; /*0x10169296*/
result = MaSound_Stop(); /*0x101692ab*/
if ( result < 0 ) /*0x101692b5*/
return -1; /*0x101692b7*/
dword_109F5EA0 = 3; /*0x101692bb*/
return result; /*0x1016928c*/
}
