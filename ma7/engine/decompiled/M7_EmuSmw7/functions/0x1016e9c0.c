// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1016E9C0
// address: 0x1016e9c0
// end: 0x1016ea01
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1016E9C0(_BYTE *a1)
{
if ( a1 == nullptr ) /*0x1016e9c6*/
return -2; /*0x1016e9c8*/
if ( dword_10783160 == 2 ) /*0x1016e9d7*/
{
if ( dword_10783CF8 != 0 ) /*0x1016e9e1*/
return sub_1016D310(a1); /*0x1016e9ed*/
else
return -5; /*0x1016e9e3*/
}
else if ( dword_10783160 == 1 ) /*0x1016e9f5*/
{
*a1 = 0; /*0x1016e9f7*/
return 1; /*0x1016e9fa*/
}
else
{
return -1; /*0x1016e9fd*/
}
}
