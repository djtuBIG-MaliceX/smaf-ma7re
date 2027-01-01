// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?Construct@?$ConstructDestruct@VCMenu@@@@SGXPAVCObject@@@Z
// address: 0x10293a67
// end: 0x10293a7c
// pseudocode: provider-specific Hex-Rays C (not original source)

void __stdcall ConstructDestruct<CMenu>::Construct(CObject *a1)
{
if ( a1 != nullptr ) /*0x10293a6d*/
{
*((_DWORD *)a1 + 1) = 0; /*0x10293a6f*/
*(_DWORD *)a1 = &CMenu::`vftable'; /*0x10293a73*/
}
}
