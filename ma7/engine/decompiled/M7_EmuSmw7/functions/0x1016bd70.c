// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1016BD70
// address: 0x1016bd70
// end: 0x1016bdb1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1016BD70(_BYTE *a1)
{
if ( a1 == nullptr ) /*0x1016bd76*/
return -2; /*0x1016bd78*/
if ( dword_107824F8 == 2 ) /*0x1016bd87*/
{
if ( dword_10783040 != 0 ) /*0x1016bd91*/
return sub_1016A950(a1); /*0x1016bd9d*/
else
return -5; /*0x1016bd93*/
}
else if ( dword_107824F8 == 1 ) /*0x1016bda5*/
{
*a1 = 0; /*0x1016bda7*/
return 1; /*0x1016bdaa*/
}
else
{
return -1; /*0x1016bdad*/
}
}
