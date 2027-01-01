// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D6290
// address: 0x101d6290
// end: 0x101d62d1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101D6290(_BYTE *a1)
{
if ( a1 == nullptr ) /*0x101d6296*/
return -2; /*0x101d6298*/
if ( dword_1078B438 == 2 ) /*0x101d62a7*/
{
if ( dword_1078BFD0 != 0 ) /*0x101d62b1*/
return sub_101D4D30(a1); /*0x101d62bd*/
else
return -5; /*0x101d62b3*/
}
else if ( dword_1078B438 == 1 ) /*0x101d62c5*/
{
*a1 = 0; /*0x101d62c7*/
return 1; /*0x101d62ca*/
}
else
{
return -1; /*0x101d62cd*/
}
}
