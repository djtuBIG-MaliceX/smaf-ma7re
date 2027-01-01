// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10004220
// address: 0x10004220
// end: 0x1000422c
// pseudocode: provider-specific Hex-Rays C (not original source)

int (*sub_10004220())(void)
{
int (*result)(void); // eax

result = dword_1079A130; /*0x10004220*/
if ( dword_1079A130 != nullptr ) /*0x10004227*/
return (int (*)(void))dword_1079A130(); /*0x10004229*/
return result; /*0x1000422b*/
}
