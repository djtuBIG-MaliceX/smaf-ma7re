// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10246AC0
// address: 0x10246ac0
// end: 0x10246b01
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10246AC0(_BYTE *a1)
{
if ( a1 == nullptr ) /*0x10246ac6*/
return -2; /*0x10246ac8*/
if ( dword_107943C0 == 2 ) /*0x10246ad7*/
{
if ( dword_10794F04 != 0 ) /*0x10246ae1*/
return sub_102457C0(a1); /*0x10246aed*/
else
return -5; /*0x10246ae3*/
}
else if ( dword_107943C0 == 1 ) /*0x10246af5*/
{
*a1 = 0; /*0x10246af7*/
return 1; /*0x10246afa*/
}
else
{
return -1; /*0x10246afd*/
}
}
