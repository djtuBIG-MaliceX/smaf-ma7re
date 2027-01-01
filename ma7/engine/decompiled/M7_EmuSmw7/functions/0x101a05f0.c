// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A05F0
// address: 0x101a05f0
// end: 0x101a0656
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_101A05F0()
{
char v1; // bl

if ( byte_10A1AA44 != 2 ) /*0x101a05f7*/
return -1; /*0x101a05fe*/
sub_10165050(); /*0x101a0600*/
sub_100DF850(); /*0x101a0609*/
v1 = sub_1021E9D0(a1: 18); /*0x101a0618*/
sub_10165020(); /*0x101a061a*/
if ( v1 != byte_10A1AA46 ) /*0x101a0625*/
{
byte_10A1AA45 = 5; /*0x101a0627*/
goto LABEL_5; /*0x101a0627*/
}
if ( byte_10A1AA45 == 0 ) /*0x101a063f*/
return 0; /*0x101a063f*/
if ( --byte_10A1AA45 != 0 ) /*0x101a0648*/
{
LABEL_5:
byte_10A1AA46 = v1; /*0x101a062e*/
return 0; /*0x101a0637*/
}
sub_101A0660(); /*0x101a064a*/
return 119; /*0x101a05fe*/
}
