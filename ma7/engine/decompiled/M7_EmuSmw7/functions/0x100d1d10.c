// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D1D10
// address: 0x100d1d10
// end: 0x100d1d76
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100D1D10()
{
char v1; // bl

if ( byte_1099A574 != 2 ) /*0x100d1d17*/
return -1; /*0x100d1d1e*/
sub_10096BD0(); /*0x100d1d20*/
sub_100DF850(a1: 17, a2: 8); /*0x100d1d29*/
v1 = sub_1021E9D0(a1: 18); /*0x100d1d38*/
sub_10096BA0(); /*0x100d1d3a*/
if ( v1 != byte_1099A576 ) /*0x100d1d45*/
{
byte_1099A575 = 5; /*0x100d1d47*/
goto LABEL_5; /*0x100d1d47*/
}
if ( byte_1099A575 == 0 ) /*0x100d1d5f*/
return 0; /*0x100d1d5f*/
if ( --byte_1099A575 != 0 ) /*0x100d1d68*/
{
LABEL_5:
byte_1099A576 = v1; /*0x100d1d4e*/
return 0; /*0x100d1d57*/
}
sub_100D1D80(); /*0x100d1d6a*/
return 119; /*0x100d1d1e*/
}
