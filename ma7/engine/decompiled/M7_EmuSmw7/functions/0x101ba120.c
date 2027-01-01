// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101BA120
// address: 0x101ba120
// end: 0x101ba1d7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101BA120(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // ebp

sub_10027E70(); /*0x101ba121*/
if ( byte_10787CA0 == 0 ) /*0x101ba12f*/
goto LABEL_2; /*0x101ba12f*/
if ( dword_10787CA4 == (CWnd *)2 ) /*0x101ba144*/
{
if ( a1 == 1 ) /*0x101ba157*/
{
if ( dword_10788030 != 1 ) /*0x101ba16b*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x101ba131*/
return -8; /*0x101ba13c*/
}
v4 = sub_101CB8E0(a1: 512); /*0x101ba18a*/
if ( v4 >= 0 ) /*0x101ba191*/
{
dword_10788038 = 0; /*0x101ba193*/
dword_1078803C = 0; /*0x101ba199*/
--HIBYTE(dword_10787CBC); /*0x101ba19f*/
unk_10787D08 = 0; /*0x101ba1a5*/
dword_10788030 = 0; /*0x101ba1ac*/
dword_10788028 = 0; /*0x101ba1b2*/
dword_1078802C = 0; /*0x101ba1b8*/
}
CWnd::UnlockRenderTarget(this: v3); /*0x101ba1be*/
return v4; /*0x101ba1c3*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x101ba1ca*/
return -2; /*0x101ba1d0*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x101ba146*/
return -1; /*0x101ba14b*/
}
}
