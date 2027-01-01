// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A0350
// address: 0x101a0350
// end: 0x101a03b4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101A0350(int a1, int a2)
{
int result; // eax

result = sub_101A01B0(a1, a2); /*0x101a035a*/
if ( result >= 0 ) /*0x101a0363*/
{
sub_10165050(); /*0x101a0365*/
sub_100DF850(); /*0x101a036e*/
sub_100DF850(); /*0x101a0377*/
sub_10147350(a1: 35, a2: 4); /*0x101a0380*/
sub_100DF850(); /*0x101a0389*/
sub_100DF850(); /*0x101a0392*/
sub_100DF850(); /*0x101a039b*/
sub_100DF850(); /*0x101a03a4*/
sub_10165020(); /*0x101a03ac*/
return 0; /*0x101a03b1*/
}
return result; /*0x101a0361*/
}
