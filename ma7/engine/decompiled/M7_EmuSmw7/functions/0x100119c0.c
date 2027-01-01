// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100119C0
// address: 0x100119c0
// end: 0x10011a02
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100119C0(int a1)
{
int v1; // esi
CWnd *v2; // ecx
int v3; // esi

v1 = a1 + 1; /*0x100119c5*/
sub_10027E70(); /*0x100119c6*/
if ( byte_10767140 != 0 && dword_10767144 == (CWnd *)2 && v1 > 0 && v1 <= 4 ) /*0x100119e4*/
{
v3 = dword_1076741C[8 * v1]; /*0x100119e9*/
CWnd::UnlockRenderTarget(this: v2); /*0x100119ef*/
return v3; /*0x100119f4*/
}
else
{
CWnd::UnlockRenderTarget(this: v2); /*0x100119f8*/
return -1; /*0x100119fd*/
}
}
