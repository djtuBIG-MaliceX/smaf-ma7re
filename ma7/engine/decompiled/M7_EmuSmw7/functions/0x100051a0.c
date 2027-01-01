// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: MaSmw_GetKaraokeData
// address: 0x100051a0
// end: 0x100051be
// pseudocode: provider-specific Hex-Rays C (not original source)

int MaSmw_GetKaraokeData()
{
int result; // eax

result = -1; /*0x100051a6*/
if ( dword_1079A138 != 3 ) /*0x100051ac*/
return -1; /*0x100051ae*/
if ( dword_1079A110 != nullptr ) /*0x100051ba*/
return dword_1079A110(); /*0x100051bc*/
return result; /*0x100051b1*/
}
