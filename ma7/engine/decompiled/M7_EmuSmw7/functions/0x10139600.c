// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10139600
// address: 0x10139600
// end: 0x101396ac
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10139600()
{
char v1; // bl
int v2; // esi
int v3; // ecx

if ( byte_109DA7DC != 2 ) /*0x10139607*/
return -1; /*0x10139609*/
sub_100FDE70(); /*0x10139610*/
v1 = byte_109DA7DF & sub_1021E9D0(a1: 21); /*0x10139626*/
if ( v1 != 0 ) /*0x10139628*/
{
v2 = 0; /*0x10139639*/
sub_100DF850(); /*0x1013963b*/
if ( (v1 & 0x10) != 0 ) /*0x10139646*/
{
sub_100DF850(); /*0x1013964c*/
if ( (unsigned __int8)sub_1021E9D0(a1: 18) != 0x84 ) /*0x1013965d*/
{
sub_101393B0(); /*0x1013965f*/
v2 = 119; /*0x10139664*/
}
}
else if ( (v1 & 1) != 0 ) /*0x1013966e*/
{
sub_101393F0(); /*0x10139670*/
v2 = 0; /*0x10139675*/
}
else if ( (v1 & 2) != 0 ) /*0x1013967c*/
{
sub_101394F0(); /*0x1013967e*/
v2 = 0; /*0x10139683*/
}
else if ( (v1 & 8) != 0 ) /*0x1013968a*/
{
sub_10139520(); /*0x1013968c*/
v2 = 120; /*0x10139691*/
}
if ( (v1 & 4) != 0 ) /*0x10139699*/
{
sub_10139550(a1: v3); /*0x1013969b*/
v2 = 0; /*0x101396a0*/
}
sub_100FDE40(); /*0x101396a2*/
return v2; /*0x101396a7*/
}
else
{
sub_100FDE40(); /*0x1013962a*/
return -1; /*0x1013962f*/
}
}
