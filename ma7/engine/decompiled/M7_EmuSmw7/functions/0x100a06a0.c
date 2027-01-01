// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A06A0
// address: 0x100a06a0
// end: 0x100a06e1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100A06A0(_BYTE *a1)
{
if ( a1 == nullptr ) /*0x100a06a6*/
return -2; /*0x100a06a8*/
if ( dword_10772BB0 == 2 ) /*0x100a06b7*/
{
if ( dword_10773748 != 0 ) /*0x100a06c1*/
return sub_1009F140(a1); /*0x100a06cd*/
else
return -5; /*0x100a06c3*/
}
else if ( dword_10772BB0 == 1 ) /*0x100a06d5*/
{
*a1 = 0; /*0x100a06d7*/
return 1; /*0x100a06da*/
}
else
{
return -1; /*0x100a06dd*/
}
}
