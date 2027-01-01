// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102445A0
// address: 0x102445a0
// end: 0x102445e1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102445A0(_BYTE *a1)
{
if ( a1 == nullptr ) /*0x102445a6*/
return -2; /*0x102445a8*/
if ( dword_10793708 == 2 ) /*0x102445b7*/
{
if ( dword_107942A0 != 0 ) /*0x102445c1*/
return sub_10243040(a1); /*0x102445cd*/
else
return -5; /*0x102445c3*/
}
else if ( dword_10793708 == 1 ) /*0x102445d5*/
{
*a1 = 0; /*0x102445d7*/
return 1; /*0x102445da*/
}
else
{
return -1; /*0x102445dd*/
}
}
