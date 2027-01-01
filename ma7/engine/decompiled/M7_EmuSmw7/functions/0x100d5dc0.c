// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D5DC0
// address: 0x100d5dc0
// end: 0x100d5e87
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100D5DC0()
{
int v0; // esi

v0 = 0; /*0x100d5dc8*/
if ( byte_1099A158 != 0 ) /*0x100d5dcc*/
{
if ( byte_1099A158 == 2 && byte_1099A4B8 == 0 ) /*0x100d5dde*/
{
sub_100D5670(a1: 0xBu, a2: 1); /*0x100d5de8*/
v0 = sub_10097C20(a1: 0xFFFF0000); /*0x100d5df7*/
if ( v0 >= 0 ) /*0x100d5dfe*/
{
v0 = sub_10097CF0(a1: 0x76u, a2: 0xCCu); /*0x100d5e0c*/
if ( v0 < 0 ) /*0x100d5e13*/
goto LABEL_12; /*0x100d5e13*/
sub_100B9960(a1: 0x76u, a2: (int)&unk_10776AF8, a3: 0x20Au); /*0x100d5e1f*/
LABEL_11:
v0 = sub_10097CF0(a1: 0, a2: 0); /*0x100d5e6c*/
}
LABEL_12:
sub_100D5670(a1: 0xBu, a2: 0); /*0x100d5e7a*/
}
}
else if ( byte_1099A4B8 == 0 ) /*0x100d5e28*/
{
sub_100D5670(a1: 0xBu, a2: 1); /*0x100d5e2e*/
v0 = sub_10097C20(a1: 0xFFFF0000); /*0x100d5e3d*/
if ( v0 < 0 ) /*0x100d5e44*/
goto LABEL_12; /*0x100d5e44*/
v0 = sub_10097CF0(a1: 0x76u, a2: 0xCCu); /*0x100d5e52*/
if ( v0 < 0 ) /*0x100d5e59*/
goto LABEL_12; /*0x100d5e59*/
sub_100B9960(a1: 0x76u, a2: (int)&unk_107768E8, a3: 0x20Au); /*0x100d5e67*/
goto LABEL_11; /*0x100d5e67*/
}
return v0; /*0x100d5e85*/
}
