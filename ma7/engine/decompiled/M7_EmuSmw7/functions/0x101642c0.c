// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101642C0
// address: 0x101642c0
// end: 0x101642da
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101642C0(__int16 a1)
{
int v1; // esi
CWnd *v2; // ecx

sub_1014ABF0(); /*0x101642c1*/
v1 = sub_1015FCE0(a1); /*0x101642cf*/
CWnd::UnlockRenderTarget(this: v2); /*0x101642d1*/
return v1; /*0x101642d8*/
}
