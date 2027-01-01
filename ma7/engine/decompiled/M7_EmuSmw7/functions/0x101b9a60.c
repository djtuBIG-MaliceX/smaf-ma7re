// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B9A60
// address: 0x101b9a60
// end: 0x101b9ad6
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_101B9A60(int a1, int a2)
{
int v2; // esi
CWnd *v3; // ecx
int v4; // edi

v2 = a1 + 1; /*0x101b9a65*/
sub_10027E70(); /*0x101b9a66*/
if ( byte_10787CA0 != 0 && dword_10787CA4 == (CWnd *)2 && v2 > 0 && v2 <= 4 ) /*0x101b9a90*/
{
v4 = a2; /*0x101b9a93*/
if ( a2 >= -1 && a2 <= 127 ) /*0x101b9a9f*/
{
if ( a2 == -1 ) /*0x101b9aa4*/
v4 = 100; /*0x101b9aa6*/
sub_101CB9A0(a1: dword_105C9DA8[v2], a2: 44, a3: v4, a4: 0); /*0x101b9ab8*/
dword_10787F7C[8 * v2] = v4; /*0x101b9ac3*/
}
}
CWnd::UnlockRenderTarget(this: v3); /*0x101b9a75*/
}
