// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006AF00
// address: 0x1006af00
// end: 0x1006af66
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1006AF00()
{
char v1; // bl

if ( byte_1095A30C != 2 ) /*0x1006af07*/
return -1; /*0x1006af0e*/
sub_10024400(); /*0x1006af10*/
sub_100DF850(a1: 17, a2: 8); /*0x1006af19*/
v1 = sub_1021E9D0(a1: 18); /*0x1006af28*/
sub_100243D0(); /*0x1006af2a*/
if ( v1 != byte_1095A30E ) /*0x1006af35*/
{
byte_1095A30D = 5; /*0x1006af37*/
goto LABEL_5; /*0x1006af37*/
}
if ( byte_1095A30D == 0 ) /*0x1006af4f*/
return 0; /*0x1006af4f*/
if ( --byte_1095A30D != 0 ) /*0x1006af58*/
{
LABEL_5:
byte_1095A30E = v1; /*0x1006af3e*/
return 0; /*0x1006af47*/
}
sub_1006AEC0(); /*0x1006af5a*/
return 119; /*0x1006af0e*/
}
