// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?Construct@?$ConstructDestruct@VCDC@@@@SGXPAVCObject@@@Z
// address: 0x10293263
// end: 0x1029327f
// pseudocode: provider-specific Hex-Rays C (not original source)

static void __stdcall ConstructDestruct<CDC>::Construct(CObject *a1)
{
if ( a1 != nullptr ) /*0x1029326b*/
{
*(_DWORD *)a1 = &CDC::`vftable'; /*0x1029326d*/
*((_DWORD *)a1 + 1) = 0; /*0x10293273*/
*((_DWORD *)a1 + 2) = 0; /*0x10293276*/
*((_DWORD *)a1 + 3) = 0; /*0x10293279*/
}
}
