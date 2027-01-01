// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023B730
// address: 0x1023b730
// end: 0x1023b75a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1023B730(int a1, unsigned int a2, unsigned int a3, unsigned __int8 *a4)
{
int v4; // esi
CWnd *v5; // ecx

sub_1014ABF0(); /*0x1023b731*/
v4 = sub_10238470(a1, a2, a3: a4, a4: a3); /*0x1023b74f*/
CWnd::UnlockRenderTarget(this: v5); /*0x1023b751*/
return v4; /*0x1023b758*/
}
