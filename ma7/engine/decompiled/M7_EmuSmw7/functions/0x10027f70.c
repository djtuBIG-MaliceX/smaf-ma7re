// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10027F70
// address: 0x10027f70
// end: 0x10027fb1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_10027F70(void *this)
{
if ( dword_107CF94C != 0 ) /*0x10027f78*/
return -1; /*0x10027f78*/
dword_107CF94C = 134217729; /*0x10027f82*/
if ( MaSound_DeviceControlEx() < 0 ) /*0x10027f96*/
return -1; /*0x10027f98*/
dword_107CF9A0 = (int)this; /*0x10027fa0*/
dword_107CF924 = (int)this; /*0x10027fa5*/
return dword_107CF94C; /*0x10027f9c*/
}
