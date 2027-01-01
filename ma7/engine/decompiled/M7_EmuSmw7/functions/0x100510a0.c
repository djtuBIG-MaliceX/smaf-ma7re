// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100510A0
// address: 0x100510a0
// end: 0x100510e2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100510A0(int a1)
{
int result; // eax

dword_107EA998 = a1; /*0x100510ab*/
sub_10024430(a1: 48, a2: 128); /*0x100510b0*/
sub_10024430(a1: 48, a2: 0); /*0x100510b9*/
result = sub_101CDA00(); /*0x100510c1*/
if ( result >= 0 ) /*0x100510c8*/
{
sub_10024430(a1: 58, a2: 18); /*0x100510ce*/
sub_10024430(a1: 59, a2: 1); /*0x100510d7*/
return 0; /*0x100510df*/
}
return result; /*0x100510e1*/
}
