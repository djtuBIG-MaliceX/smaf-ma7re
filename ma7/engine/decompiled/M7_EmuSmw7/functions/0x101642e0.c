// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101642E0
// address: 0x101642e0
// end: 0x101642fa
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101642E0(__int16 a1)
{
int v1; // esi
CWnd *v2; // ecx

sub_1014ABF0(); /*0x101642e1*/
v1 = sub_10160200(a1); /*0x101642ef*/
CWnd::UnlockRenderTarget(this: v2); /*0x101642f1*/
return v1; /*0x101642f8*/
}
