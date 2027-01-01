// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A08B0
// address: 0x101a08b0
// end: 0x101a095c
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_101A08B0()
{
char v1; // bl
int v2; // esi
int v3; // ecx

if ( byte_10A1AA44 != 2 ) /*0x101a08b7*/
return -1; /*0x101a08b9*/
sub_10165050(); /*0x101a08c0*/
v1 = byte_10A1AA47 & sub_1021E9D0(a1: 21); /*0x101a08d6*/
if ( v1 != 0 ) /*0x101a08d8*/
{
v2 = 0; /*0x101a08e9*/
sub_100DF850(); /*0x101a08eb*/
if ( (v1 & 0x10) != 0 ) /*0x101a08f6*/
{
sub_100DF850(); /*0x101a08fc*/
if ( (unsigned __int8)sub_1021E9D0(a1: 18) != 0x84 ) /*0x101a090d*/
{
sub_101A0660(); /*0x101a090f*/
v2 = 119; /*0x101a0914*/
}
}
else if ( (v1 & 1) != 0 ) /*0x101a091e*/
{
sub_101A06A0(); /*0x101a0920*/
v2 = 0; /*0x101a0925*/
}
else if ( (v1 & 2) != 0 ) /*0x101a092c*/
{
sub_101A07A0(); /*0x101a092e*/
v2 = 0; /*0x101a0933*/
}
else if ( (v1 & 8) != 0 ) /*0x101a093a*/
{
sub_101A07D0(); /*0x101a093c*/
v2 = 120; /*0x101a0941*/
}
if ( (v1 & 4) != 0 ) /*0x101a0949*/
{
sub_101A0800(a1: v3); /*0x101a094b*/
v2 = 0; /*0x101a0950*/
}
sub_10165020(); /*0x101a0952*/
return v2; /*0x101a0957*/
}
else
{
sub_10165020(); /*0x101a08da*/
return -1; /*0x101a08df*/
}
}
