// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1001A5F8
// address: 0x1001a5f8
// end: 0x1001a605
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_1001A5F8(_DWORD *this, char a2)
{
int result; // eax

result = a2 & 0x1F; /*0x1001a5fc*/
*(this + 14) = result; /*0x1001a5ff*/
return result; /*0x1001a602*/
}
