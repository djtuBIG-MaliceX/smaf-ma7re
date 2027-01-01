// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __allmul
// address: 0x1003a6b0
// end: 0x1003a6e4
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned __int64 __stdcall _allmul(__int64 a1, __int64 a2)
{
if ( (HIDWORD(a1) | HIDWORD(a2)) != 0 ) /*0x1003a6be*/
return a1 * a2; /*0x1003a6dc*/
else
return (unsigned int)a2 * (unsigned __int64)(unsigned int)a1; /*0x1003a6c4*/
}
