// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101351E0
// address: 0x101351e0
// end: 0x10135207
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_101351E0()
{
int v0; // eax

v0 = sub_10134B20(a1: 1u); /*0x101351e2*/
if ( v0 == 1 ) /*0x101351ed*/
{
byte_1077EB49 = 0; /*0x101351ef*/
return 0; /*0x101351f6*/
}
else
{
if ( v0 == 0 ) /*0x101351fb*/
byte_1077EB49 = 1; /*0x101351fd*/
return 0; /*0x10135204*/
}
}
