// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B99E0
// address: 0x101b99e0
// end: 0x101b9a60
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101B99E0(int a1)
{
int v1; // esi
CWnd *v2; // ecx
CWnd *v3; // ecx
int v4; // esi
int v6; // [esp+4h] [ebp-4h] BYREF

v6 = 0; /*0x101b99e6*/
v1 = a1 + 1; /*0x101b99ee*/
sub_10027E70(); /*0x101b99ef*/
if ( byte_10787CA0 != 0 && dword_10787CA4 == (CWnd *)2 && v1 > 0 && v1 <= 4 && dword_10787F74[8 * v1] != 1 ) /*0x101b9a1b*/
{
if ( sub_101CB9A0(a1: dword_105C9DA8[v1], a2: 5, a3: 0, a4: (int)&v6) < 0 ) /*0x101b9a38*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x101b9a4b*/
return -1; /*0x101b9a50*/
}
else
{
v4 = v6; /*0x101b9a3a*/
CWnd::UnlockRenderTarget(this: v3); /*0x101b9a3e*/
return v4; /*0x101b9a43*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v2); /*0x101b9a55*/
return -1; /*0x101b9a5a*/
}
}
