// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?Construct@?$ConstructDestruct@VCGdiObject@@@@SGXPAVCObject@@@Z
// address: 0x1029327f
// end: 0x10293294
// pseudocode: provider-specific Hex-Rays C (not original source)

void __stdcall ConstructDestruct<CGdiObject>::Construct(CObject *a1)
{
if ( a1 != nullptr ) /*0x10293285*/
{
*((_DWORD *)a1 + 1) = 0; /*0x10293287*/
*(_DWORD *)a1 = &CGdiObject::`vftable'; /*0x1029328b*/
}
}
