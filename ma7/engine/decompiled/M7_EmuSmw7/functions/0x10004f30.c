// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: MaSound_Create
// address: 0x10004f30
// end: 0x10004f40
// pseudocode: provider-specific Hex-Rays C (not original source)

int MaSound_Create()
{
int result; // eax

result = -1; /*0x10004f36*/
if ( dword_1079A0AC != nullptr ) /*0x10004f3b*/
return dword_1079A0AC(); /*0x10004f3d*/
return result; /*0x10004f3f*/
}
