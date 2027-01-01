// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101079A0
// address: 0x101079a0
// end: 0x101079e1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101079A0(_BYTE *a1)
{
if ( a1 == nullptr ) /*0x101079a6*/
return -2; /*0x101079a8*/
if ( dword_1077AE88 == 2 ) /*0x101079b7*/
{
if ( dword_1077BA20 != 0 ) /*0x101079c1*/
return sub_10106440(a1); /*0x101079cd*/
else
return -5; /*0x101079c3*/
}
else if ( dword_1077AE88 == 1 ) /*0x101079d5*/
{
*a1 = 0; /*0x101079d7*/
return 1; /*0x101079da*/
}
else
{
return -1; /*0x101079dd*/
}
}
