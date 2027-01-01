// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10095EE0
// address: 0x10095ee0
// end: 0x10095f0a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10095EE0(int a1, unsigned int a2, unsigned int a3, unsigned __int8 *a4)
{
int v4; // esi
CWnd *v5; // ecx

sub_1014ABF0(); /*0x10095ee1*/
v4 = sub_10092BF0(a1, a2, a3: a4, a4: a3); /*0x10095eff*/
CWnd::UnlockRenderTarget(this: v5); /*0x10095f01*/
return v4; /*0x10095f08*/
}
