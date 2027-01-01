// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100179AC
// address: 0x100179ac
// end: 0x100179bc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_100179AC(_DWORD *this)
{
int result; // eax

result = *(this + 5); /*0x100179ac*/
if ( result == 1 ) /*0x100179b2*/
*(this + 5) = 0; /*0x100179b4*/
return result; /*0x100179bb*/
}
