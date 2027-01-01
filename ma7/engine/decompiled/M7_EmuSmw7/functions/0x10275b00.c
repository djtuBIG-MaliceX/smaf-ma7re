// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10275B00
// address: 0x10275b00
// end: 0x10275bc7
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10275B00()
{
int v0; // esi

v0 = 0; /*0x10275b08*/
if ( byte_10AB50B0 != 0 ) /*0x10275b0c*/
{
if ( byte_10AB50B0 == 2 && byte_10AB5410 == 0 ) /*0x10275b1e*/
{
sub_102753B0(a1: 0xBu, a2: 1); /*0x10275b28*/
v0 = sub_1023C820(); /*0x10275b37*/
if ( v0 >= 0 ) /*0x10275b3e*/
{
v0 = sub_1023C8F0(a1: 0x76u, a2: 0xCCu); /*0x10275b4c*/
if ( v0 < 0 ) /*0x10275b53*/
goto LABEL_12; /*0x10275b53*/
sub_1025DB10(a1: 118, a2: (int)&unk_10797650, a3: 0x20Au); /*0x10275b5f*/
LABEL_11:
v0 = sub_1023C8F0(a1: 0, a2: 0); /*0x10275bac*/
}
LABEL_12:
sub_102753B0(a1: 0xBu, a2: 0); /*0x10275bba*/
}
}
else if ( byte_10AB5410 == 0 ) /*0x10275b68*/
{
sub_102753B0(a1: 0xBu, a2: 1); /*0x10275b6e*/
v0 = sub_1023C820(); /*0x10275b7d*/
if ( v0 < 0 ) /*0x10275b84*/
goto LABEL_12; /*0x10275b84*/
v0 = sub_1023C8F0(a1: 0x76u, a2: 0xCCu); /*0x10275b92*/
if ( v0 < 0 ) /*0x10275b99*/
goto LABEL_12; /*0x10275b99*/
sub_1025DB10(a1: 118, a2: (int)&unk_10797440, a3: 0x20Au); /*0x10275ba7*/
goto LABEL_11; /*0x10275ba7*/
}
return v0; /*0x10275bc5*/
}
