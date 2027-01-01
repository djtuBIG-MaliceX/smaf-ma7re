// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1002F204
// address: 0x1002f204
// end: 0x1002f22c
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __thiscall sub_1002F204(_DWORD *this, char a2, unsigned int a3)
{
unsigned int result; // eax
int v4; // edx

result = a3; /*0x1002f208*/
*(this + 6017) = a2 & 3; /*0x1002f20f*/
v4 = 0x7FFF; /*0x1002f215*/
if ( a3 <= 0x7FFF ) /*0x1002f21f*/
v4 = a3; /*0x1002f221*/
*(this + 6018) = v4; /*0x1002f223*/
return result; /*0x1002f229*/
}
