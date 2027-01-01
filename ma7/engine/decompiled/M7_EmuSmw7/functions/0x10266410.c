// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10266410
// address: 0x10266410
// end: 0x10266449
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10266410()
{
int result; // eax

result = *(_BYTE *)(dword_10AAFD00 + 5157) == 0; /*0x10266422*/
if ( *(_BYTE *)(dword_10AAFD00 + 5158) == 0 ) /*0x1026642f*/
++result; /*0x10266431*/
if ( *(_BYTE *)(dword_10AAFD00 + 5159) == 0 ) /*0x1026643a*/
++result; /*0x1026643c*/
if ( *(_BYTE *)(dword_10AAFD00 + 5160) == 0 ) /*0x10266445*/
++result; /*0x10266447*/
return result; /*0x10266448*/
}
