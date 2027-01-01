// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1021EA70
// address: 0x1021ea70
// end: 0x1021eacc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1021EA70(unsigned int a1, unsigned __int8 a2)
{
if ( a1 != 32 && (a1 <= 0x20 || a1 > 0x23) ) /*0x1021ea7e*/
return -1; /*0x1021ea87*/
sub_10004240(a1: 0x87u); /*0x1021ea96*/
sub_10004220(); /*0x1021eaa2*/
do /*0x1021eac6*/
sub_10004240(a1: 0x96u); /*0x1021eab5*/
while ( ((unsigned __int8)sub_10004230() & a2) != 0 ); /*0x1021eac6*/
return 0; /*0x1021ea8a*/
}
