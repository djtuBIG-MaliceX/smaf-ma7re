// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006B180
// address: 0x1006b180
// end: 0x1006b22c
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1006B180()
{
char v1; // bl
int v2; // esi
int v3; // ecx

if ( byte_1095A30C != 2 ) /*0x1006b187*/
return -1; /*0x1006b189*/
sub_10024400(); /*0x1006b190*/
v1 = byte_1095A30F & sub_1021E9D0(a1: 21); /*0x1006b1a6*/
if ( v1 != 0 ) /*0x1006b1a8*/
{
v2 = 0; /*0x1006b1b9*/
sub_100DF850(a1: 21, a2: 48); /*0x1006b1bb*/
if ( (v1 & 0x10) != 0 ) /*0x1006b1c6*/
{
sub_100DF850(a1: 17, a2: 5); /*0x1006b1cc*/
if ( (unsigned __int8)sub_1021E9D0(a1: 18) != 0x84 ) /*0x1006b1dd*/
{
sub_1006AEC0(); /*0x1006b1df*/
v2 = 119; /*0x1006b1e4*/
}
}
else if ( (v1 & 1) != 0 ) /*0x1006b1ee*/
{
sub_1006AF70(); /*0x1006b1f0*/
v2 = 0; /*0x1006b1f5*/
}
else if ( (v1 & 2) != 0 ) /*0x1006b1fc*/
{
sub_1006B070(); /*0x1006b1fe*/
v2 = 0; /*0x1006b203*/
}
else if ( (v1 & 8) != 0 ) /*0x1006b20a*/
{
sub_1006B0A0(); /*0x1006b20c*/
v2 = 120; /*0x1006b211*/
}
if ( (v1 & 4) != 0 ) /*0x1006b219*/
{
sub_1006B0D0(a1: v3); /*0x1006b21b*/
v2 = 0; /*0x1006b220*/
}
sub_100243D0(); /*0x1006b222*/
return v2; /*0x1006b227*/
}
else
{
sub_100243D0(); /*0x1006b1aa*/
return -1; /*0x1006b1af*/
}
}
