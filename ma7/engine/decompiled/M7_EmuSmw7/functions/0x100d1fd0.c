// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D1FD0
// address: 0x100d1fd0
// end: 0x100d207c
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100D1FD0()
{
char v1; // bl
int v2; // esi
int v3; // ecx

if ( byte_1099A574 != 2 ) /*0x100d1fd7*/
return -1; /*0x100d1fd9*/
sub_10096BD0(); /*0x100d1fe0*/
v1 = byte_1099A577 & sub_1021E9D0(a1: 21); /*0x100d1ff6*/
if ( v1 != 0 ) /*0x100d1ff8*/
{
v2 = 0; /*0x100d2009*/
sub_100DF850(a1: 21, a2: 48); /*0x100d200b*/
if ( (v1 & 0x10) != 0 ) /*0x100d2016*/
{
sub_100DF850(a1: 17, a2: 5); /*0x100d201c*/
if ( (unsigned __int8)sub_1021E9D0(a1: 18) != 0x84 ) /*0x100d202d*/
{
sub_100D1D80(); /*0x100d202f*/
v2 = 119; /*0x100d2034*/
}
}
else if ( (v1 & 1) != 0 ) /*0x100d203e*/
{
sub_100D1DC0(); /*0x100d2040*/
v2 = 0; /*0x100d2045*/
}
else if ( (v1 & 2) != 0 ) /*0x100d204c*/
{
sub_100D1EC0(); /*0x100d204e*/
v2 = 0; /*0x100d2053*/
}
else if ( (v1 & 8) != 0 ) /*0x100d205a*/
{
sub_100D1EF0(); /*0x100d205c*/
v2 = 120; /*0x100d2061*/
}
if ( (v1 & 4) != 0 ) /*0x100d2069*/
{
sub_100D1F20(a1: v3); /*0x100d206b*/
v2 = 0; /*0x100d2070*/
}
sub_10096BA0(); /*0x100d2072*/
return v2; /*0x100d2077*/
}
else
{
sub_10096BA0(); /*0x100d1ffa*/
return -1; /*0x100d1fff*/
}
}
