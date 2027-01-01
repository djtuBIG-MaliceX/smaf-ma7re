// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023B690
// address: 0x1023b690
// end: 0x1023b6aa
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1023B690(__int16 a1)
{
int v1; // esi
CWnd *v2; // ecx

sub_1014ABF0(); /*0x1023b691*/
v1 = sub_102370D0(a1); /*0x1023b69f*/
CWnd::UnlockRenderTarget(this: v2); /*0x1023b6a1*/
return v1; /*0x1023b6a8*/
}
