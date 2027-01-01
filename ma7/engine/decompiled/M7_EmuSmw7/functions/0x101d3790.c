// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D3790
// address: 0x101d3790
// end: 0x101d37d1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101D3790(_BYTE *a1)
{
if ( a1 == nullptr ) /*0x101d3796*/
return -2; /*0x101d3798*/
if ( dword_1078A7D0 == 2 ) /*0x101d37a7*/
{
if ( dword_1078B318 != 0 ) /*0x101d37b1*/
return sub_101D2370(a1); /*0x101d37bd*/
else
return -5; /*0x101d37b3*/
}
else if ( dword_1078A7D0 == 1 ) /*0x101d37c5*/
{
*a1 = 0; /*0x101d37c7*/
return 1; /*0x101d37ca*/
}
else
{
return -1; /*0x101d37cd*/
}
}
