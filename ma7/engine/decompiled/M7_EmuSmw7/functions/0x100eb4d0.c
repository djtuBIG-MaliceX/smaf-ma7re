// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EB4D0
// address: 0x100eb4d0
// end: 0x100eb512
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100EB4D0(int a1)
{
int v1; // esi
CWnd *v2; // ecx
int v3; // esi

v1 = a1 + 1; /*0x100eb4d5*/
sub_10027E70(); /*0x100eb4d6*/
if ( byte_107776F0 != 0 && dword_107776F4 == (CWnd *)2 && v1 > 0 && v1 <= 4 ) /*0x100eb4f4*/
{
v3 = dword_107779D0[8 * v1]; /*0x100eb4f9*/
CWnd::UnlockRenderTarget(this: v2); /*0x100eb4ff*/
return v3; /*0x100eb504*/
}
else
{
CWnd::UnlockRenderTarget(this: v2); /*0x100eb508*/
return -1; /*0x100eb50d*/
}
}
