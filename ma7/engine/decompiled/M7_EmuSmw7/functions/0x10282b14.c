// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _setSBCS
// address: 0x10282b14
// end: 0x10282b3d
// pseudocode: provider-specific Hex-Rays C (not original source)

int setSBCS()
{
memset(&byte_10AB8AE0, 0, 0x100u); /*0x10282b1f*/
unk_10AB8BE0 = 0; /*0x10282b21*/
CodePage = 0; /*0x10282b24*/
dword_10AB8ACC = 0; /*0x10282b29*/
Locale = 0; /*0x10282b2e*/
*(_DWORD *)&word_10AB8BF0 = 0; /*0x10282b38*/
*(_DWORD *)&algn_10AB8BF2[2] = 0; /*0x10282b39*/
*(_DWORD *)&algn_10AB8BF2[6] = 0; /*0x10282b3a*/
return 0; /*0x10282b3b*/
}
