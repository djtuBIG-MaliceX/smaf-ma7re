// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B9C90
// address: 0x101b9c90
// end: 0x101b9cee
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101B9C90(int a1)
{
int v1; // esi
CWnd *v2; // ecx
CWnd *v3; // ecx
int v5; // [esp+4h] [ebp-4h] BYREF

v5 = 0; /*0x101b9c96*/
v1 = a1 + 1; /*0x101b9c9e*/
sub_10027E70(); /*0x101b9c9f*/
if ( byte_10787CA0 != 0 && dword_10787CA4 == (CWnd *)2 && v1 > 0 && v1 <= 4 ) /*0x101b9cbd*/
{
sub_101CB9A0(a1: dword_105C9DA8[v1], a2: 127, a3: 0, a4: (int)&v5); /*0x101b9cd0*/
CWnd::UnlockRenderTarget(this: v3); /*0x101b9cd8*/
return v5; /*0x101b9cdd*/
}
else
{
CWnd::UnlockRenderTarget(this: v2); /*0x101b9ce4*/
return 0; /*0x101b9ce9*/
}
}
