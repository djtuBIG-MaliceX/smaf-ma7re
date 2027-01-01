// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023B6D0
// address: 0x1023b6d0
// end: 0x1023b6f8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1023B6D0(__int16 a1, unsigned int a2, _DWORD *a3)
{
int v3; // esi
CWnd *v4; // ecx

sub_1014ABF0(); /*0x1023b6d2*/
v3 = sub_10237FE0(a1, a2: a3, a3: a2); /*0x1023b6ec*/
CWnd::UnlockRenderTarget(this: v4); /*0x1023b6ee*/
return v3; /*0x1023b6f3*/
}
