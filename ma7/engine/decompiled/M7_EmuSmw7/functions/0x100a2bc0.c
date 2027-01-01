// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A2BC0
// address: 0x100a2bc0
// end: 0x100a2c01
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100A2BC0(_BYTE *a1)
{
if ( a1 == nullptr ) /*0x100a2bc6*/
return -2; /*0x100a2bc8*/
if ( dword_10773868 == 2 ) /*0x100a2bd7*/
{
if ( dword_107743AC != 0 ) /*0x100a2be1*/
return sub_100A18C0(a1); /*0x100a2bed*/
else
return -5; /*0x100a2be3*/
}
else if ( dword_10773868 == 1 ) /*0x100a2bf5*/
{
*a1 = 0; /*0x100a2bf7*/
return 1; /*0x100a2bfa*/
}
else
{
return -1; /*0x100a2bfd*/
}
}
