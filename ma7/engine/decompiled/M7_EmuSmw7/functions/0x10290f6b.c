// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?WriteCount@CArchive@@QAEXK@Z
// address: 0x10290f6b
// end: 0x10290f97
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CArchive::WriteCount(char **this, unsigned int a2)
{
if ( a2 >= 0xFFFF ) /*0x10290f7a*/
{
CArchive::operator<<(this, a2: 0xFFFF); /*0x10290f85*/
CArchive::operator<<(this, a2); /*0x10290f8d*/
}
else
{
CArchive::operator<<(this, a2); /*0x10290f7d*/
}
}
