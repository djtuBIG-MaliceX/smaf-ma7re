// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10139340
// address: 0x10139340
// end: 0x101393a6
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10139340()
{
char v1; // bl

if ( byte_109DA7DC != 2 ) /*0x10139347*/
return -1; /*0x1013934e*/
sub_100FDE70(); /*0x10139350*/
sub_100DF850(); /*0x10139359*/
v1 = sub_1021E9D0(a1: 18); /*0x10139368*/
sub_100FDE40(); /*0x1013936a*/
if ( v1 != byte_109DA7DE ) /*0x10139375*/
{
byte_109DA7DD = 5; /*0x10139377*/
goto LABEL_5; /*0x10139377*/
}
if ( byte_109DA7DD == 0 ) /*0x1013938f*/
return 0; /*0x1013938f*/
if ( --byte_109DA7DD != 0 ) /*0x10139398*/
{
LABEL_5:
byte_109DA7DE = v1; /*0x1013937e*/
return 0; /*0x10139387*/
}
sub_101393B0(); /*0x1013939a*/
return 119; /*0x1013934e*/
}
