// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005A490
// address: 0x1005a490
// end: 0x1005a4c9
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1005A490()
{
int result; // eax

result = *(_BYTE *)(dword_107EF208 + 5157) == 0; /*0x1005a4a2*/
if ( *(_BYTE *)(dword_107EF208 + 5158) == 0 ) /*0x1005a4af*/
++result; /*0x1005a4b1*/
if ( *(_BYTE *)(dword_107EF208 + 5159) == 0 ) /*0x1005a4ba*/
++result; /*0x1005a4bc*/
if ( *(_BYTE *)(dword_107EF208 + 5160) == 0 ) /*0x1005a4c5*/
++result; /*0x1005a4c7*/
return result; /*0x1005a4c8*/
}
