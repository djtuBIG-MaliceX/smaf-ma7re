// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10134E00
// address: 0x10134e00
// end: 0x10134e26
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10134E00()
{
int v0; // eax

v0 = sub_10134B20(a1: 1u); /*0x10134e02*/
if ( v0 < 1 || v0 > 5 ) /*0x10134e12*/
return -1; /*0x10134e22*/
byte_1077DEC4 = byte_104D9EA7[v0]; /*0x10134e1a*/
return 0; /*0x10134e21*/
}
