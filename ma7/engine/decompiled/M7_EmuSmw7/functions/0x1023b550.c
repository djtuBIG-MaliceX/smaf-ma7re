// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023B550
// address: 0x1023b550
// end: 0x1023b570
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1023B550(__int16 a1, _DWORD *a2)
{
int v2; // ecx
int v3; // esi
CWnd *v4; // ecx

sub_1014ABF0(); /*0x1023b552*/
v3 = sub_10232D40(a1, a2: v2, a3: a2); /*0x1023b564*/
CWnd::UnlockRenderTarget(this: v4); /*0x1023b566*/
return v3; /*0x1023b56b*/
}
