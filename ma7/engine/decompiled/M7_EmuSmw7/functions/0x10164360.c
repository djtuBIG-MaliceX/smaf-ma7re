// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10164360
// address: 0x10164360
// end: 0x1016438a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10164360(int a1, unsigned int a2, unsigned int a3, unsigned __int8 *a4)
{
int v4; // esi
CWnd *v5; // ecx

sub_1014ABF0(); /*0x10164361*/
v4 = sub_10161070(a1, a2, a3: a4, a4: a3); /*0x1016437f*/
CWnd::UnlockRenderTarget(this: v5); /*0x10164381*/
return v4; /*0x10164388*/
}
