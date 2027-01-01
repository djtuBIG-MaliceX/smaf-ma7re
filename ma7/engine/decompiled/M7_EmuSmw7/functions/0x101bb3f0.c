// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101BB3F0
// address: 0x101bb3f0
// end: 0x101bb472
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101BB3F0(int a1, int a2)
{
int v2; // ebp
int v3; // edi
CWnd *v4; // ecx
int v6; // esi
CWnd *v7; // ecx

v2 = dword_10788090[11 * a1]; /*0x101bb3fc*/
v3 = dword_1078808C[11 * a1]; /*0x101bb403*/
sub_10027E70(); /*0x101bb409*/
if ( byte_10787CA0 == 0 ) /*0x101bb415*/
goto LABEL_5; /*0x101bb415*/
if ( a1 <= 0 || a1 > 5 ) /*0x101bb41e*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x101bb463*/
return -2; /*0x101bb46b*/
}
else
{
if ( dword_10788094[11 * a1] != 3 ) /*0x101bb427*/
{
LABEL_5:
CWnd::UnlockRenderTarget(this: v4); /*0x101bb429*/
return -8; /*0x101bb437*/
}
v6 = sub_101CB9D0(a1: dword_105C9D80[4 * v3 + v3 + v2], a2); /*0x101bb455*/
CWnd::UnlockRenderTarget(this: v7); /*0x101bb457*/
return v6; /*0x101bb45d*/
}
}
