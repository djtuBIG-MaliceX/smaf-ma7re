// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100088C8
// address: 0x100088c8
// end: 0x100088fe
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100088C8()
{
bool v0; // bp
char v1; // dl

v0 = dword_10221EC4 == dword_10221EC8; /*0x100088d4*/
if ( sub_10008900() == 1 ) /*0x100088e7*/
v1 = 2; /*0x100088f7*/
else
v1 = 0; /*0x100088e9*/
return (unsigned __int8)v1 | v0; /*0x100088f5*/
}
