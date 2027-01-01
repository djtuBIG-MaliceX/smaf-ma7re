// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B9320
// address: 0x101b9320
// end: 0x101b940b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101B9320(CWnd *a1, int a2)
{
int v2; // esi
CWnd *v3; // ecx
int v5; // edx
int *v6; // eax
int v7; // [esp+4h] [ebp-4h] BYREF

v2 = (int)a1 + 1; /*0x101b9326*/
v7 = 0; /*0x101b9327*/
sub_10027E70(); /*0x101b932f*/
if ( byte_10787CA0 != 0 /*0x101b9371*/
&& (v3 = dword_10787CA4, dword_10787CA4 == (CWnd *)2)
&& v2 > 0
&& v2 <= 4
&& dword_10787F74[8 * v2] == 2 )
{
if ( a2 >= 0 ) /*0x101b9386*/
{
sub_101CB9A0(a1: dword_105C9DA8[v2], a2: 5, a3: 0, a4: (int)&v7); /*0x101b93a6*/
if ( a2 < v7 ) /*0x101b93b4*/
{
v5 = 1; /*0x101b93b6*/
v6 = &dword_10787FA4; /*0x101b93bb*/
while ( 1 ) /*0x101b93c3*/
{
if ( v5 != v2 ) /*0x101b93c3*/
{
v3 = a1; /*0x101b93c5*/
if ( ((1 << (char)a1) & *v6) != 0 ) /*0x101b93d2*/
break; /*0x101b93d2*/
}
v6 += 8; /*0x101b93d4*/
++v5; /*0x101b93d7*/
if ( (int)v6 > (int)&dword_10788004 ) /*0x101b93dd*/
{
dword_10787F88[8 * v2] = a2; /*0x101b93df*/
CWnd::UnlockRenderTarget(this: v3); /*0x101b93e5*/
return 0; /*0x101b93f1*/
}
}
}
}
CWnd::UnlockRenderTarget(this: v3); /*0x101b9388*/
return -1; /*0x101b938f*/
}
else
{
CWnd::UnlockRenderTarget(this: v3); /*0x101b9400*/
return -1; /*0x101b9405*/
}
}
