// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxGlobalFree@@YGXPAX@Z
// address: 0x102905cc
// end: 0x102905fc
// pseudocode: provider-specific Hex-Rays C (not original source)

void __stdcall AfxGlobalFree(HGLOBAL hMem)
{
int v1; // eax
int i; // edi

if ( hMem != nullptr ) /*0x102905d3*/
{
v1 = (unsigned __int8)GlobalFlags(hMem); /*0x102905dc*/
if ( v1 != 0 ) /*0x102905e1*/
{
for ( i = v1; i != 0; --i ) /*0x102905e4*/
GlobalUnlock(hMem); /*0x102905e7*/
}
GlobalFree(hMem); /*0x102905f2*/
}
}
