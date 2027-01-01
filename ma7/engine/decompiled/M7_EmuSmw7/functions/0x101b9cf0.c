// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B9CF0
// address: 0x101b9cf0
// end: 0x101b9db7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101B9CF0(CWnd *a1)
{
int v1; // esi
CWnd *v2; // ecx
int v3; // eax
int v4; // esi

v1 = (int)a1 + 1; /*0x101b9cf6*/
sub_10027E70(); /*0x101b9cf9*/
if ( byte_10787CA0 != 0 && dword_10787CA4 == (CWnd *)2 && v1 > 0 && v1 <= 4 ) /*0x101b9d23*/
{
v3 = 0; /*0x101b9d29*/
if ( a1 != nullptr ) /*0x101b9d2e*/
{
v2 = a1; /*0x101b9d30*/
if ( ((1 << (char)a1) & dword_10787FA4) != 0 ) /*0x101b9d3f*/
v3 = 16; /*0x101b9d41*/
}
if ( a1 != (CWnd *)1 ) /*0x101b9d49*/
{
v2 = a1; /*0x101b9d4b*/
if ( ((1 << (char)a1) & dword_10787FC4) != 0 ) /*0x101b9d5a*/
v3 = 16; /*0x101b9d5c*/
}
if ( a1 != (CWnd *)2 ) /*0x101b9d64*/
{
v2 = a1; /*0x101b9d66*/
if ( ((1 << (char)a1) & dword_10787FE4) != 0 ) /*0x101b9d75*/
v3 = 16; /*0x101b9d77*/
}
if ( a1 != (CWnd *)3 ) /*0x101b9d7f*/
{
v2 = a1; /*0x101b9d81*/
if ( ((1 << (char)a1) & dword_10788004) != 0 ) /*0x101b9d90*/
v3 = 16; /*0x101b9d92*/
}
v4 = v3 | dword_10787F74[8 * v1]; /*0x101b9da0*/
CWnd::UnlockRenderTarget(this: v2); /*0x101b9da2*/
return v4; /*0x101b9da8*/
}
else
{
CWnd::UnlockRenderTarget(this: v2); /*0x101b9dac*/
return -1; /*0x101b9db2*/
}
}
