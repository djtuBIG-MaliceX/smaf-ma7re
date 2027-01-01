// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxDeleteObject@@YGXPAPAX@Z
// address: 0x102905b3
// end: 0x102905cc
// pseudocode: provider-specific Hex-Rays C (not original source)

void __stdcall AfxDeleteObject(void **a1)
{
if ( *a1 != nullptr ) /*0x102905bc*/
{
DeleteObject(ho: *a1); /*0x102905bf*/
*a1 = nullptr; /*0x102905c5*/
}
}
