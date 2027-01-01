// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A03C0
// address: 0x101a03c0
// end: 0x101a0410
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101A03C0(int a1, int a2)
{
if ( a1 != 0 ) /*0x101a03c8*/
{
if ( a2 == 0 ) /*0x101a03d0*/
return -2; /*0x101a03d7*/
dword_10A1AA50 = a1; /*0x101a03e6*/
dword_10A1AA54 = a2; /*0x101a03ec*/
}
else
{
dword_10A1AA50 = 0; /*0x101a03d8*/
dword_10A1AA54 = 0; /*0x101a03de*/
}
byte_10A1AA48 = 0; /*0x101a03f1*/
byte_10A1AA49 = 0; /*0x101a03f7*/
dword_10A1AA58 = -1; /*0x101a03fd*/
dword_10A1AA5C = 0; /*0x101a0407*/
return 0; /*0x101a03d7*/
}
