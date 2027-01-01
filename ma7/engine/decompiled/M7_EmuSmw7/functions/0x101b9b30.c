// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B9B30
// address: 0x101b9b30
// end: 0x101b9ba6
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_101B9B30(int a1, int a2)
{
int v2; // esi
CWnd *v3; // ecx
int v4; // edi

v2 = a1 + 1; /*0x101b9b35*/
sub_10027E70(); /*0x101b9b36*/
if ( byte_10787CA0 != 0 && dword_10787CA4 == (CWnd *)2 && v2 > 0 && v2 <= 4 ) /*0x101b9b60*/
{
v4 = a2; /*0x101b9b63*/
if ( a2 >= -1 && a2 <= 127 ) /*0x101b9b6f*/
{
if ( a2 == -1 ) /*0x101b9b74*/
v4 = 64; /*0x101b9b76*/
sub_101CB9A0(a1: dword_105C9DA8[v2], a2: 46, a3: v4, a4: 0); /*0x101b9b88*/
dword_10787F80[8 * v2] = v4; /*0x101b9b93*/
}
}
CWnd::UnlockRenderTarget(this: v3); /*0x101b9b45*/
}
