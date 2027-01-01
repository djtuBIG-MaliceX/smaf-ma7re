// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B9950
// address: 0x101b9950
// end: 0x101b99d7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101B9950(int a1)
{
int v1; // esi
CWnd *v2; // ecx
int v3; // eax
CWnd *v4; // ecx
int v5; // esi
int v7; // [esp+4h] [ebp-4h] BYREF

v7 = 0; /*0x101b9956*/
v1 = a1 + 1; /*0x101b995e*/
sub_10027E70(); /*0x101b995f*/
if ( byte_10787CA0 != 0 /*0x101b9992*/
&& dword_10787CA4 == (CWnd *)2
&& v1 > 0
&& v1 <= 4
&& (v3 = dword_10787F74[8 * v1]) >= 3
&& v3 != 4 )
{
if ( sub_101CB9A0(a1: dword_105C9DA8[v1], a2: 43, a3: 0, a4: (int)&v7) < 0 ) /*0x101b99af*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x101b99c2*/
return -1; /*0x101b99c7*/
}
else
{
v5 = v7; /*0x101b99b1*/
CWnd::UnlockRenderTarget(this: v4); /*0x101b99b5*/
return v5; /*0x101b99ba*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v2); /*0x101b99cc*/
return -1; /*0x101b99d1*/
}
}
