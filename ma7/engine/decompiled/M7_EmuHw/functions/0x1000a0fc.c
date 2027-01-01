// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000A0FC
// address: 0x1000a0fc
// end: 0x1000a175
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall sub_1000A0FC(_DWORD *this)
{
void *v2; // ecx
void *v3; // ecx
void *v4; // ecx
void *v5; // ecx

v2 = (void *)*(this + 1620); /*0x1000a0ff*/
if ( v2 != nullptr ) /*0x1000a107*/
sub_1000971C(Block: v2, a2: 1); /*0x1000a10d*/
v3 = (void *)*(this + 1622); /*0x1000a112*/
*(this + 1620) = 0; /*0x1000a118*/
if ( v3 != nullptr ) /*0x1000a124*/
sub_10009740(Block: v3, a2: 1); /*0x1000a12a*/
v4 = (void *)*(this + 1623); /*0x1000a12f*/
*(this + 1622) = 0; /*0x1000a135*/
if ( v4 != nullptr ) /*0x1000a141*/
sub_10009740(Block: v4, a2: 1); /*0x1000a147*/
v5 = (void *)*(this + 1604); /*0x1000a14c*/
*(this + 1623) = 0; /*0x1000a152*/
if ( v5 != nullptr ) /*0x1000a15e*/
sub_10009740(Block: v5, a2: 1); /*0x1000a164*/
*(this + 1604) = 0; /*0x1000a169*/
}
