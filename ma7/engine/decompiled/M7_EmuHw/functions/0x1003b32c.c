// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __mtterm
// address: 0x1003b32c
// end: 0x1003b349
// pseudocode: provider-specific Hex-Rays C (not original source)

int _mtterm()
{
if ( dword_1021F11C != -1 ) /*0x1003b334*/
{
dword_10238648(a1: dword_1021F11C); /*0x1003b337*/
dword_1021F11C = -1; /*0x1003b33d*/
}
return _mtdeletelocks();
}
