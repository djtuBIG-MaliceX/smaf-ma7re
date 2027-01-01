// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101874A0
// address: 0x101874a0
// end: 0x101874e2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101874A0(int a1)
{
int result; // eax

dword_10A109B8 = a1; /*0x101874ab*/
sub_10165080(a1: 48, a2: 128); /*0x101874b0*/
sub_10165080(a1: 48, a2: 0); /*0x101874b9*/
result = sub_101CDA00(); /*0x101874c1*/
if ( result >= 0 ) /*0x101874c8*/
{
sub_10165080(a1: 58, a2: 18); /*0x101874ce*/
sub_10165080(a1: 59, a2: 1); /*0x101874d7*/
return 0; /*0x101874df*/
}
return result; /*0x101874e1*/
}
