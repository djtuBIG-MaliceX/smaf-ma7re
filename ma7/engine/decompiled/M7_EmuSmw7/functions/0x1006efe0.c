// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006EFE0
// address: 0x1006efe0
// end: 0x1006f0a7
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1006EFE0()
{
int v0; // esi

v0 = 0; /*0x1006efe8*/
if ( byte_10959EF0 != 0 ) /*0x1006efec*/
{
if ( byte_10959EF0 == 2 && byte_1095A250 == 0 ) /*0x1006effe*/
{
sub_1006E890(a1: 0xBu, a2: 1); /*0x1006f008*/
v0 = sub_10025340(a1: 0xFFFF0000); /*0x1006f017*/
if ( v0 >= 0 ) /*0x1006f01e*/
{
v0 = sub_10025410(a1: 0x76u, a2: 0xCCu); /*0x1006f02c*/
if ( v0 < 0 ) /*0x1006f033*/
goto LABEL_12; /*0x1006f033*/
sub_10051E10(a1: 0x76u, a2: (int)&unk_1076E820, a3: 0x20Au); /*0x1006f03f*/
LABEL_11:
v0 = sub_10025410(a1: 0, a2: 0); /*0x1006f08c*/
}
LABEL_12:
sub_1006E890(a1: 0xBu, a2: 0); /*0x1006f09a*/
}
}
else if ( byte_1095A250 == 0 ) /*0x1006f048*/
{
sub_1006E890(a1: 0xBu, a2: 1); /*0x1006f04e*/
v0 = sub_10025340(a1: 0xFFFF0000); /*0x1006f05d*/
if ( v0 < 0 ) /*0x1006f064*/
goto LABEL_12; /*0x1006f064*/
v0 = sub_10025410(a1: 0x76u, a2: 0xCCu); /*0x1006f072*/
if ( v0 < 0 ) /*0x1006f079*/
goto LABEL_12; /*0x1006f079*/
sub_10051E10(a1: 0x76u, a2: (int)&unk_1076E610, a3: 0x20Au); /*0x1006f087*/
goto LABEL_11; /*0x1006f087*/
}
return v0; /*0x1006f0a5*/
}
