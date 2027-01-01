// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10129610
// address: 0x10129610
// end: 0x10129649
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10129610()
{
int result; // eax

result = *(_BYTE *)(dword_109D4FC0 + 5157) == 0; /*0x10129622*/
if ( *(_BYTE *)(dword_109D4FC0 + 5158) == 0 ) /*0x1012962f*/
++result; /*0x10129631*/
if ( *(_BYTE *)(dword_109D4FC0 + 5159) == 0 ) /*0x1012963a*/
++result; /*0x1012963c*/
if ( *(_BYTE *)(dword_109D4FC0 + 5160) == 0 ) /*0x10129645*/
++result; /*0x10129647*/
return result; /*0x10129648*/
}
