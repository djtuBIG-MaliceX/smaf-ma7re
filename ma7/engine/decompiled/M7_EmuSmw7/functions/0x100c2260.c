// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C2260
// address: 0x100c2260
// end: 0x100c2299
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100C2260()
{
int result; // eax

result = *(_BYTE *)(dword_10994D58 + 5157) == 0; /*0x100c2272*/
if ( *(_BYTE *)(dword_10994D58 + 5158) == 0 ) /*0x100c227f*/
++result; /*0x100c2281*/
if ( *(_BYTE *)(dword_10994D58 + 5159) == 0 ) /*0x100c228a*/
++result; /*0x100c228c*/
if ( *(_BYTE *)(dword_10994D58 + 5160) == 0 ) /*0x100c2295*/
++result; /*0x100c2297*/
return result; /*0x100c2298*/
}
