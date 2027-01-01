// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?allocate@?$allocator@D@std@@QAEPADI@Z
// address: 0x1028c480
// end: 0x1028c48d
// pseudocode: provider-specific Hex-Rays C (not original source)

char *__thiscall std::allocator<char>::allocate(std::allocator<char> *this, tagMSG *a2)
{
return (char *)AfxInternalIsIdleMessage(a1: a2); /*0x1028c48a*/
}
