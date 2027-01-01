// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10010F28
// address: 0x10010f28
// end: 0x10010f7b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall sub_10010F28(unsigned int a1, unsigned int a2)
{
if ( a1 >= 0x101 ) /*0x10010f35*/
{
if ( a1 > 0x29D ) /*0x10010f3c*/
return 0; /*0x10010f3c*/
if ( a2 >= 0x101 && a2 <= 0x29D ) /*0x10010f4c*/
return 1; /*0x10010f4c*/
if ( a1 > 0x101 ) /*0x10010f53*/
return a2 >= 0x29D; /*0x10010f62*/
}
return a2 >= 0x101; /*0x10010f73*/
}
