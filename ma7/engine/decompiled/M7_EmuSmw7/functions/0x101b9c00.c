// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B9C00
// address: 0x101b9c00
// end: 0x101b9c8e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101B9C00(int a1, int a2)
{
int v2; // esi
CWnd *v3; // ecx
int v4; // edi
int v5; // esi

v2 = a1 + 1; /*0x101b9c05*/
sub_10027E70(); /*0x101b9c06*/
if ( byte_10787CA0 != 0 /*0x101b9c63*/
&& (v3 = dword_10787CA4, dword_10787CA4 == (CWnd *)2)
&& v2 > 0
&& v2 <= 4
&& (v4 = 8 * v2, dword_10787F74[8 * v2] == 2)
&& (v5 = sub_101CB9A0(a1: dword_105C9DA8[v2], a2: 126, a3: a2, a4: 0)) >= 0 )
{
dword_10787F84[v4] = a2; /*0x101b9c65*/
CWnd::UnlockRenderTarget(this: v3); /*0x101b9c6b*/
return v5; /*0x101b9c72*/
}
else
{
CWnd::UnlockRenderTarget(this: v3); /*0x101b9c84*/
return -1; /*0x101b9c89*/
}
}
