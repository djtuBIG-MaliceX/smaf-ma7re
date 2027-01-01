// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___endstdio
// address: 0x10288e5e
// end: 0x10288e72
// pseudocode: provider-specific Hex-Rays C (not original source)

int __endstdio()
{
int result; // eax

result = sub_1028A653(); /*0x10288e5e*/
if ( byte_10AB748C != 0 ) /*0x10288e6a*/
return _fcloseall(); /*0x10288e6c*/
return result; /*0x10288e71*/
}
