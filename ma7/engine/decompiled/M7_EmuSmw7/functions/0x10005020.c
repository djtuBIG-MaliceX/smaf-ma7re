// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: MaSmw_Term
// address: 0x10005020
// end: 0x1000503e
// pseudocode: provider-specific Hex-Rays C (not original source)

int MaSmw_Term()
{
int result; // eax

result = -1; /*0x10005026*/
if ( dword_1079A138 != 3 ) /*0x1000502c*/
return -1; /*0x1000502e*/
if ( dword_1079A0E4 != nullptr ) /*0x1000503a*/
return dword_1079A0E4(); /*0x1000503c*/
return result; /*0x10005031*/
}
