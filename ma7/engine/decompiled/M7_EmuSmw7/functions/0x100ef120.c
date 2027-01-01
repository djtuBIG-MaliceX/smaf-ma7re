// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EF120
// address: 0x100ef120
// end: 0x100ef13e
// pseudocode: provider-specific Hex-Rays C (not original source)

void __usercall sub_100EF120(CWnd *a1@<ecx>, void (__cdecl *a2)(int, int)@<esi>, int a3, int a4)
{
if ( a2 != nullptr ) /*0x100ef122*/
{
CWnd::UnlockRenderTarget(this: a1); /*0x100ef124*/
a2(a1: a3, a2: a4); /*0x100ef133*/
sub_1014ABF0(); /*0x100ef138*/
}
}
