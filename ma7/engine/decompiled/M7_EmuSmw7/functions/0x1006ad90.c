// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006AD90
// address: 0x1006ad90
// end: 0x1006adf6
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int sub_1006AD90()
{
unsigned int v0; // esi
unsigned __int8 v1; // bl

sub_10024400(); /*0x1006ad92*/
v0 = 0; /*0x1006ad97*/
v1 = 0; /*0x1006ad99*/
do /*0x1006adbf*/
{
sub_100DF850(a1: 17, a2: ++v1); /*0x1006ada5*/
v0 = (unsigned __int8)sub_1021E9D0(a1: 18) | (v0 << 8); /*0x1006adba*/
}
while ( v1 < 4u ); /*0x1006adbf*/
sub_100243D0(); /*0x1006adc1*/
if ( v0 != 0 ) /*0x1006adc8*/
return 1000 * (v0 / dword_1095A334) + (1000 * (v0 % dword_1095A334) + dword_1095A334 - 1) / dword_1095A334; /*0x1006adf3*/
else
return 0; /*0x1006adcb*/
}
