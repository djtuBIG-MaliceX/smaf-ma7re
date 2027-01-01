// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D0320
// address: 0x101d0320
// end: 0x101d0361
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_101D0320(void *this)
{
if ( dword_10A5028C != 0 ) /*0x101d0328*/
return -1; /*0x101d0328*/
dword_10A5028C = 134217729; /*0x101d0332*/
if ( MaSound_DeviceControlEx() < 0 ) /*0x101d0346*/
return -1; /*0x101d0348*/
dword_10A502E0 = (int)this; /*0x101d0350*/
dword_10A50264 = (int)this; /*0x101d0355*/
return dword_10A5028C; /*0x101d034c*/
}
