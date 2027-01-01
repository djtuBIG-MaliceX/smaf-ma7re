// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1025CD70
// address: 0x1025cd70
// end: 0x1025cdb2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1025CD70(int a1)
{
int result; // eax

dword_10AAB490 = a1; /*0x1025cd7b*/
sub_1023B800(a1: 48, a2: 128); /*0x1025cd80*/
sub_1023B800(a1: 48, a2: 0); /*0x1025cd89*/
result = sub_101CDA00(); /*0x1025cd91*/
if ( result >= 0 ) /*0x1025cd98*/
{
sub_1023B800(a1: 58, a2: 18); /*0x1025cd9e*/
sub_1023B800(a1: 59, a2: 1); /*0x1025cda7*/
return 0; /*0x1025cdaf*/
}
return result; /*0x1025cdb1*/
}
