// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011FF70
// address: 0x1011ff70
// end: 0x1011ffb2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1011FF70(int a1)
{
int result; // eax

dword_109D0750 = a1; /*0x1011ff7b*/
sub_100FDEA0(a1: 48, a2: 128); /*0x1011ff80*/
sub_100FDEA0(a1: 48, a2: 0); /*0x1011ff89*/
result = sub_101CDA00(); /*0x1011ff91*/
if ( result >= 0 ) /*0x1011ff98*/
{
sub_100FDEA0(a1: 58, a2: 18); /*0x1011ff9e*/
sub_100FDEA0(a1: 59, a2: 1); /*0x1011ffa7*/
return 0; /*0x1011ffaf*/
}
return result; /*0x1011ffb1*/
}
