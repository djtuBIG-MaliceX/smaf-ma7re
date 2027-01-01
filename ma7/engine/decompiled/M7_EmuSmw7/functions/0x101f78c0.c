// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F78C0
// address: 0x101f78c0
// end: 0x101f7902
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101F78C0(int a1)
{
int result; // eax

dword_10A6B2D8 = a1; /*0x101f78cb*/
sub_101CC7D0(a1: 48, a2: 128); /*0x101f78d0*/
sub_101CC7D0(a1: 48, a2: 0); /*0x101f78d9*/
result = sub_101CDA00(); /*0x101f78e1*/
if ( result >= 0 ) /*0x101f78e8*/
{
sub_101CC7D0(a1: 58, a2: 18); /*0x101f78ee*/
sub_101CC7D0(a1: 59, a2: 1); /*0x101f78f7*/
return 0; /*0x101f78ff*/
}
return result; /*0x101f7901*/
}
