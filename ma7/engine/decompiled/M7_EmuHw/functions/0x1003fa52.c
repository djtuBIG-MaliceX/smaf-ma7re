// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___endstdio
// address: 0x1003fa52
// end: 0x1003fa66
// pseudocode: provider-specific Hex-Rays C (not original source)

int __endstdio()
{
int result; // eax

result = sub_10041AB3(); /*0x1003fa52*/
if ( byte_102387E4 != 0 ) /*0x1003fa5e*/
return _fcloseall(); /*0x1003fa60*/
return result; /*0x1003fa65*/
}
