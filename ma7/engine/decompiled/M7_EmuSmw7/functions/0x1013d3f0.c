// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1013D3F0
// address: 0x1013d3f0
// end: 0x1013d4b7
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1013D3F0()
{
int v0; // esi

v0 = 0; /*0x1013d3f8*/
if ( byte_109DA3C0 != 0 ) /*0x1013d3fc*/
{
if ( byte_109DA3C0 == 2 && byte_109DA720 == 0 ) /*0x1013d40e*/
{
sub_1013CCA0(a1: 0xBu, a2: 1); /*0x1013d418*/
v0 = sub_100FEEC0(); /*0x1013d427*/
if ( v0 >= 0 ) /*0x1013d42e*/
{
v0 = sub_100FEF90(a1: 0x76u, a2: 0xCCu); /*0x1013d43c*/
if ( v0 < 0 ) /*0x1013d443*/
goto LABEL_12; /*0x1013d443*/
sub_10120D10(a1: 118, a2: (int)&unk_1077EDD0, a3: 0x20Au); /*0x1013d44f*/
LABEL_11:
v0 = sub_100FEF90(a1: 0, a2: 0); /*0x1013d49c*/
}
LABEL_12:
sub_1013CCA0(a1: 0xBu, a2: 0); /*0x1013d4aa*/
}
}
else if ( byte_109DA720 == 0 ) /*0x1013d458*/
{
sub_1013CCA0(a1: 0xBu, a2: 1); /*0x1013d45e*/
v0 = sub_100FEEC0(); /*0x1013d46d*/
if ( v0 < 0 ) /*0x1013d474*/
goto LABEL_12; /*0x1013d474*/
v0 = sub_100FEF90(a1: 0x76u, a2: 0xCCu); /*0x1013d482*/
if ( v0 < 0 ) /*0x1013d489*/
goto LABEL_12; /*0x1013d489*/
sub_10120D10(a1: 118, a2: (int)&unk_1077EBC0, a3: 0x20Au); /*0x1013d497*/
goto LABEL_11; /*0x1013d497*/
}
return v0; /*0x1013d4b5*/
}
