// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10008900
// address: 0x10008900
// end: 0x1000891d
// pseudocode: provider-specific Hex-Rays C (not original source)

BOOL sub_10008900()
{
int v0; // eax

v0 = dword_10221EC4 + 1; /*0x10008905*/
if ( (unsigned int)(dword_10221EC4 + 1) > 0x40 ) /*0x1000890b*/
v0 = 0; /*0x1000890d*/
return v0 == dword_10221EC8; /*0x1000891c*/
}
