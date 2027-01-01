// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ??3CObject@@SGXPAX0@Z
// address: 0x1027fdad
// end: 0x1027fdba
// pseudocode: provider-specific Hex-Rays C (not original source)

void __stdcall CObject::operator delete(void *Block, void *a2)
{
j__free(Block); /*0x1027fdb1*/
}
