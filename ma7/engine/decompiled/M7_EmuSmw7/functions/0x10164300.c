// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10164300
// address: 0x10164300
// end: 0x10164328
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10164300(__int16 a1, unsigned int a2, _DWORD *a3)
{
int v3; // esi
CWnd *v4; // ecx

sub_1014ABF0(); /*0x10164302*/
v3 = sub_10160C60(a1, a2: a3, a3: a2); /*0x1016431c*/
CWnd::UnlockRenderTarget(this: v4); /*0x1016431e*/
return v3; /*0x10164323*/
}
