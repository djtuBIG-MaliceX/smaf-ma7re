// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10011AE0
// address: 0x10011ae0
// end: 0x10011b6e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10011AE0(int a1, int a2)
{
int v2; // esi
CWnd *v3; // ecx
int v4; // edi
int v5; // esi

v2 = a1 + 1; /*0x10011ae5*/
sub_10027E70(); /*0x10011ae6*/
if ( byte_10767140 != 0 /*0x10011b43*/
&& (v3 = dword_10767144, dword_10767144 == (CWnd *)2)
&& v2 > 0
&& v2 <= 4
&& (v4 = 8 * v2, dword_10767414[8 * v2] == 2)
&& (v5 = sub_10023610(a1: dword_102957E0[v2], a2: 126, a3: a2, a4: 0)) >= 0 )
{
dword_10767424[v4] = a2; /*0x10011b45*/
CWnd::UnlockRenderTarget(this: v3); /*0x10011b4b*/
return v5; /*0x10011b52*/
}
else
{
CWnd::UnlockRenderTarget(this: v3); /*0x10011b64*/
return -1; /*0x10011b69*/
}
}
