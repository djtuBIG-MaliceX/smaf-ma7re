// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B5630
// address: 0x101b5630
// end: 0x101b56da
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101B5630(char a1, char a2, unsigned __int8 a3, unsigned __int8 a4)
{
CWnd *v4; // ecx
int v6; // esi
int v7; // esi
int v8; // esi
CWnd *v9; // ecx
unsigned __int8 v10; // [esp+1h] [ebp-1h] BYREF

v10 = 0; /*0x101b5631*/
sub_10027E70(); /*0x101b5636*/
if ( byte_10787CA0 == 0 ) /*0x101b5642*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x101b5644*/
return -8; /*0x101b564f*/
}
if ( a1 == 17 ) /*0x101b5659*/
{
if ( a2 == 0 ) /*0x101b56a7*/
{
v8 = sub_101CBAA0(a1: 4, a2: a3, a3: a4, a4: 0); /*0x101b56c1*/
CWnd::UnlockRenderTarget(this: v9); /*0x101b56c3*/
return v8; /*0x101b56cc*/
}
}
else
{
if ( a1 != 18 ) /*0x101b565c*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x101b5663*/
return -24; /*0x101b566c*/
}
if ( a2 == 0 ) /*0x101b5673*/
{
v6 = sub_101CBAA0(a1: 5, a2: a3, a3: 0, a4: (int)&v10); /*0x101b5689*/
if ( v6 >= 0 ) /*0x101b5690*/
{
v7 = v10; /*0x101b5692*/
CWnd::UnlockRenderTarget(this: v4); /*0x101b5697*/
return v7; /*0x101b56a0*/
}
goto LABEL_12; /*0x101b5690*/
}
}
v6 = -1; /*0x101b56cd*/
LABEL_12:
CWnd::UnlockRenderTarget(this: v4); /*0x101b56d0*/
return v6; /*0x101b564f*/
}
