// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10139210
// address: 0x10139210
// end: 0x10139276
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int sub_10139210()
{
unsigned int v0; // esi
unsigned __int8 i; // bl

sub_100FDE70(); /*0x10139212*/
v0 = 0; /*0x10139217*/
for ( i = 0; i < 4u; ++i ) /*0x10139219*/
{
sub_100DF850(); /*0x10139225*/
v0 = (unsigned __int8)sub_1021E9D0(a1: 18) | (v0 << 8); /*0x1013923a*/
}
sub_100FDE40(); /*0x10139241*/
if ( v0 != 0 ) /*0x10139248*/
return 1000 * (v0 / dword_109DA804) + (1000 * (v0 % dword_109DA804) + dword_109DA804 - 1) / dword_109DA804; /*0x10139273*/
else
return 0; /*0x1013924b*/
}
