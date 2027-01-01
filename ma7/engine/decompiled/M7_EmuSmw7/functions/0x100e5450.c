// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100E5450
// address: 0x100e5450
// end: 0x100e54bc
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100E5450()
{
int result; // eax

if ( byte_1099A680 == 0 ) /*0x100e545a*/
return 0; /*0x100e545c*/
if ( dword_1099A678 != 11 ) /*0x100e5467*/
return -1; /*0x100e54b7*/
result = sub_10101C20(a1: dword_1099A670, a2: dword_1099A674); /*0x100e5476*/
if ( result >= 0 ) /*0x100e5480*/
{
--HIBYTE(word_10777714); /*0x100e5490*/
dword_107777CC[dword_1099A67C] = 0; /*0x100e5496*/
dword_1099A674 = 0; /*0x100e549d*/
dword_1099A678 = 0; /*0x100e54a3*/
dword_1099A67C = 0; /*0x100e54a9*/
byte_1099A680 = 0; /*0x100e54af*/
}
return result; /*0x100e545e*/
}
