// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1001A30C
// address: 0x1001a30c
// end: 0x1001a33f
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall sub_1001A30C(_DWORD *this)
{
void *v2; // ecx
void *v3; // ecx

v2 = (void *)*(this + 18); /*0x1001a30f*/
if ( v2 != nullptr ) /*0x1001a314*/
sub_10009740(Block: v2, a2: 1); /*0x1001a31a*/
v3 = (void *)*(this + 17); /*0x1001a31f*/
*(this + 18) = 0; /*0x1001a322*/
if ( v3 != nullptr ) /*0x1001a32b*/
sub_10009740(Block: v3, a2: 1); /*0x1001a331*/
*(this + 17) = 0; /*0x1001a336*/
}
