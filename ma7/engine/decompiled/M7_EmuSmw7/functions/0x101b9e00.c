// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B9E00
// address: 0x101b9e00
// end: 0x101b9f13
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101B9E00(int a1)
{
int v1; // edi
CWnd *v2; // ecx
int v3; // eax

v1 = a1 + 1; /*0x101b9e06*/
sub_10027E70(); /*0x101b9e09*/
if ( byte_10787CA0 != 0 /*0x101b9e87*/
&& (v2 = dword_10787CA4, dword_10787CA4 == (CWnd *)2)
&& v1 > 0
&& v1 <= 4
&& dword_10787F74[8 * v1] == 2
&& sub_101CB980(a1: dword_105C9DA8[v1]) >= 0
&& sub_101CB8E0(a1: dword_105C9DA8[v1]) >= 0 )
{
dword_10787F74[8 * v1] = 1; /*0x101b9e8e*/
--BYTE2(dword_10787CBC); /*0x101b9e94*/
dword_10787F84[8 * v1] = 0; /*0x101b9e9a*/
dword_10787CF0[v1] = 0; /*0x101b9ea4*/
v3 = ~(1 << a1); /*0x101b9ecb*/
dword_10787FC4 &= v3; /*0x101b9ed5*/
dword_10787FA4 &= v3; /*0x101b9edb*/
dword_10787FE4 &= v3; /*0x101b9ee1*/
dword_10788004 &= v3; /*0x101b9ee7*/
CWnd::UnlockRenderTarget(this: (CWnd *)dword_10788004); /*0x101b9eef*/
return 0; /*0x101b9ef4*/
}
else
{
CWnd::UnlockRenderTarget(this: v2); /*0x101b9f08*/
return -1; /*0x101b9f0e*/
}
}
