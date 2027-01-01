// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100380D0
// address: 0x100380d0
// end: 0x100380f8
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __thiscall sub_100380D0(_DWORD *this, char a2, unsigned int a3)
{
unsigned int result; // eax
int v4; // edx

result = a3; /*0x100380d4*/
*(this + 264705) = a2 & 3; /*0x100380e0*/
v4 = 0x7FFF; /*0x100380e6*/
if ( a3 <= 0x7FFF ) /*0x100380eb*/
v4 = a3; /*0x100380ed*/
*(this + 264706) = v4; /*0x100380ef*/
return result; /*0x100380f5*/
}
