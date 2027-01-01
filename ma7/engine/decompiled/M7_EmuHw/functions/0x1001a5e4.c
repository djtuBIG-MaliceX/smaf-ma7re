// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1001A5E4
// address: 0x1001a5e4
// end: 0x1001a5f8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_1001A5E4(_DWORD *this, char a2, int a3)
{
int result; // eax

result = a2 & 0x1F; /*0x1001a5ec*/
*(this + 15) = result; /*0x1001a5ef*/
*(this + 16) = a3; /*0x1001a5f2*/
return result; /*0x1001a5f5*/
}
