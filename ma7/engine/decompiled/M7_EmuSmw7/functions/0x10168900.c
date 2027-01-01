// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10168900
// address: 0x10168900
// end: 0x10168941
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_10168900(void *this)
{
if ( dword_109F5E94 != 0 ) /*0x10168908*/
return -1; /*0x10168908*/
dword_109F5E94 = 134217729; /*0x10168912*/
if ( MaSound_DeviceControlEx() < 0 ) /*0x10168926*/
return -1; /*0x10168928*/
dword_109F5EE8 = (int)this; /*0x10168930*/
dword_109F5E6C = (int)this; /*0x10168935*/
return dword_109F5E94; /*0x1016892c*/
}
