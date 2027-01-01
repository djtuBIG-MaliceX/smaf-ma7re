// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CBA20
// address: 0x101cba20
// end: 0x101cba3a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101CBA20(__int16 a1)
{
int v1; // esi
CWnd *v2; // ecx

sub_1014ABF0(); /*0x101cba21*/
v1 = sub_101C78C0(a1); /*0x101cba2f*/
CWnd::UnlockRenderTarget(this: v2); /*0x101cba31*/
return v1; /*0x101cba38*/
}
