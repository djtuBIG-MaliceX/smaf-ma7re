// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10139110
// address: 0x10139110
// end: 0x10139160
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10139110(int a1, int a2)
{
if ( a1 != 0 ) /*0x10139118*/
{
if ( a2 == 0 ) /*0x10139120*/
return -2; /*0x10139127*/
dword_109DA7E8 = a1; /*0x10139136*/
dword_109DA7EC = a2; /*0x1013913c*/
}
else
{
dword_109DA7E8 = 0; /*0x10139128*/
dword_109DA7EC = 0; /*0x1013912e*/
}
byte_109DA7E0 = 0; /*0x10139141*/
byte_109DA7E1 = 0; /*0x10139147*/
dword_109DA7F0 = -1; /*0x1013914d*/
dword_109DA7F4 = 0; /*0x10139157*/
return 0; /*0x10139127*/
}
