// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B9260
// address: 0x101b9260
// end: 0x101b9313
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101B9260(int a1, int a2)
{
CWnd *v2; // ecx
CWnd *v4; // ecx
int v5; // [esp+4h] [ebp-10h] BYREF
int v6; // [esp+8h] [ebp-Ch]
int v7; // [esp+Ch] [ebp-8h]
int v8; // [esp+10h] [ebp-4h]

v5 = 0; /*0x101b9266*/
v6 = 0; /*0x101b926a*/
v7 = 0; /*0x101b926e*/
v8 = 0; /*0x101b9272*/
sub_10027E70(); /*0x101b9276*/
if ( byte_10787CA0 != 0 && dword_10787CA4 == (CWnd *)2 && a1 != 0 ) /*0x101b92b3*/
{
v7 = a1; /*0x101b92ba*/
v5 = 0; /*0x101b92c8*/
v6 = 6; /*0x101b92cc*/
v8 = a2; /*0x101b92d4*/
if ( sub_101CB8C0(a1: 2305, a2: (int)&v5) < 0 || sub_101B2EE0(a1: 2, a2: 2305) < 0 ) /*0x101b92f0*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x101b9305*/
return -1; /*0x101b930a*/
}
else
{
CWnd::UnlockRenderTarget(this: v4); /*0x101b92f4*/
return 0; /*0x101b92f9*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v2); /*0x101b9283*/
return -1; /*0x101b9288*/
}
}
