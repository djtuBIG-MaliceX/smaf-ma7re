// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _setSBCS
// address: 0x1003f0d8
// end: 0x1003f101
// pseudocode: provider-specific Hex-Rays C (not original source)

int setSBCS()
{
memset(&byte_10239B20, 0, 0x100u); /*0x1003f0e3*/
unk_10239C20 = 0; /*0x1003f0e5*/
CodePage = 0; /*0x1003f0e8*/
dword_10239B0C = 0; /*0x1003f0ed*/
Locale = 0; /*0x1003f0f2*/
*(_DWORD *)&word_10239C30 = 0; /*0x1003f0fc*/
*(_DWORD *)&algn_10239C32[2] = 0; /*0x1003f0fd*/
*(_DWORD *)&algn_10239C32[6] = 0; /*0x1003f0fe*/
return 0; /*0x1003f0ff*/
}
