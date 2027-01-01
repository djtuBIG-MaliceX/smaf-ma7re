// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1009A730
// address: 0x1009a730
// end: 0x1009a771
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_1009A730(void *this)
{
if ( dword_109759C4 != 0 ) /*0x1009a738*/
return -1; /*0x1009a738*/
dword_109759C4 = 134217729; /*0x1009a742*/
if ( MaSound_DeviceControlEx() < 0 ) /*0x1009a756*/
return -1; /*0x1009a758*/
dword_10975A18 = (int)this; /*0x1009a760*/
dword_1097599C = (int)this; /*0x1009a765*/
return dword_109759C4; /*0x1009a75c*/
}
