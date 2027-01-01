// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B4BD0
// address: 0x101b4bd0
// end: 0x101b4ce9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101B4BD0(CWnd *a1)
{
CWnd *v1; // ecx
int *v3; // eax
int *v4; // eax
int *v5; // eax

sub_10027E70(); /*0x101b4bd0*/
if ( byte_10787CA0 != 0 ) /*0x101b4bde*/
{
if ( a1 != nullptr && (unsigned int)a1 <= 2 ) /*0x101b4bfb*/
{
v3 = &dword_10787DBC; /*0x101b4c01*/
while ( *v3 == 0 ) /*0x101b4c08*/
{
v3 += 11; /*0x101b4c0e*/
if ( (int)v3 > (int)&dword_10787F48 ) /*0x101b4c16*/
{
v4 = &dword_10787F74; /*0x101b4c18*/
while ( *v4 == 1 ) /*0x101b4c23*/
{
v4 += 8; /*0x101b4c29*/
if ( (int)v4 > (int)&dword_10787FF4 ) /*0x101b4c31*/
{
v5 = &dword_10788014; /*0x101b4c33*/
while ( *v5 == 0 ) /*0x101b4c3a*/
{
v5 += 7; /*0x101b4c40*/
if ( (int)v5 > (int)&dword_10788030 ) /*0x101b4c48*/
{
dword_10787CA4 = a1; /*0x101b4c4f*/
dword_10787F7C = 100; /*0x101b4c5a*/
dword_10787F80 = 64; /*0x101b4c60*/
dword_10787F84 = 0; /*0x101b4c65*/
dword_10787F88 = 0; /*0x101b4c6b*/
dword_10787F9C = 100; /*0x101b4c71*/
dword_10787FA0 = 64; /*0x101b4c77*/
dword_10787FA4 = 0; /*0x101b4c7c*/
dword_10787FA8 = 0; /*0x101b4c82*/
dword_10787FBC = 100; /*0x101b4c88*/
dword_10787FC0 = 64; /*0x101b4c8e*/
dword_10787FC4 = 0; /*0x101b4c93*/
dword_10787FC8 = 0; /*0x101b4c99*/
dword_10787FDC = 100; /*0x101b4c9f*/
dword_10787FE0 = 64; /*0x101b4ca5*/
dword_10787FE4 = 0; /*0x101b4caa*/
dword_10787FE8 = 0; /*0x101b4cb0*/
dword_10787FFC = 100; /*0x101b4cb6*/
dword_10788000 = 64; /*0x101b4cbc*/
dword_10788004 = 0; /*0x101b4cc1*/
dword_10788008 = 0; /*0x101b4cc7*/
CWnd::UnlockRenderTarget(this: (CWnd *)0x64); /*0x101b4ccd*/
return 0; /*0x101b4cd4*/
}
}
goto LABEL_15; /*0x101b4c3a*/
}
}
break; /*0x101b4c23*/
}
}
LABEL_15:
CWnd::UnlockRenderTarget(this: a1); /*0x101b4cd5*/
return -1; /*0x101b4cda*/
}
else
{
CWnd::UnlockRenderTarget(this: a1); /*0x101b4cde*/
return -2; /*0x101b4ce3*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x101b4be0*/
return -8; /*0x101b4be5*/
}
}
