// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10101A30
// address: 0x10101a30
// end: 0x10101a71
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_10101A30(void *this)
{
if ( dword_109B5C2C != 0 ) /*0x10101a38*/
return -1; /*0x10101a38*/
dword_109B5C2C = 134217729; /*0x10101a42*/
if ( MaSound_DeviceControlEx() < 0 ) /*0x10101a56*/
return -1; /*0x10101a58*/
dword_109B5C80 = (int)this; /*0x10101a60*/
dword_109B5C04 = (int)this; /*0x10101a65*/
return dword_109B5C2C; /*0x10101a5c*/
}
