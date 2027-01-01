// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000EE64
// address: 0x1000ee64
// end: 0x1000ee73
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_1000EE64(_DWORD *this)
{
int result; // eax

result = *(this + 5); /*0x1000ee64*/
if ( result == 0 ) /*0x1000ee69*/
*(this + 5) = 1; /*0x1000ee6b*/
return result; /*0x1000ee72*/
}
