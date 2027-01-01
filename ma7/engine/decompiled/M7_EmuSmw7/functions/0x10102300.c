// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10102300
// address: 0x10102300
// end: 0x1010239e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10102300(int a1, int a2)
{
if ( dword_109B5C2C != a1 || dword_109B5C30 != a2 ) /*0x10102315*/
return -2; /*0x10102317*/
if ( dword_109B5C38 != 3 ) /*0x10102324*/
return -8; /*0x10102326*/
if ( dword_109B5C64 != 0 ) /*0x10102333*/
{
MaSound_Control(); /*0x10102348*/
dword_109B5C60 = dword_109B5C70; /*0x10102356*/
dword_109B5C64 = 0; /*0x1010235c*/
}
dword_109B5C38 = 4; /*0x10102377*/
if ( MaSound_Start() >= 0 ) /*0x1010238b*/
return 0; /*0x1010239b*/
dword_109B5C38 = 3; /*0x1010238d*/
return -1; /*0x1010231c*/
}
