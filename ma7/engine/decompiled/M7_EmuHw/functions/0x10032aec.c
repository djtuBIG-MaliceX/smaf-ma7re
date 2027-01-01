// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10032AEC
// address: 0x10032aec
// end: 0x10032b0e
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall sub_10032AEC(_DWORD *this)
{
void *v2; // ecx

v2 = (void *)*(this + 40); /*0x10032aef*/
if ( v2 != nullptr ) /*0x10032af7*/
sub_10009740(Block: v2, a2: 1); /*0x10032afd*/
*(this + 40) = 0; /*0x10032b02*/
}
