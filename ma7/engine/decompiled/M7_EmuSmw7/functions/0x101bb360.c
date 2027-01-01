// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101BB360
// address: 0x101bb360
// end: 0x101bb3e7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101BB360(int a1)
{
int v1; // ebp
int v2; // edi
CWnd *v3; // ecx
CWnd *v5; // ecx

v1 = dword_10788090[11 * a1]; /*0x101bb36c*/
v2 = dword_1078808C[11 * a1]; /*0x101bb373*/
sub_10027E70(); /*0x101bb379*/
if ( byte_10787CA0 == 0 ) /*0x101bb385*/
goto LABEL_5; /*0x101bb385*/
if ( a1 <= 0 || a1 > 5 ) /*0x101bb38e*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x101bb3d8*/
return -2; /*0x101bb3e0*/
}
else
{
if ( dword_10788094[11 * a1] != 2 ) /*0x101bb397*/
{
LABEL_5:
CWnd::UnlockRenderTarget(this: v3); /*0x101bb399*/
return -8; /*0x101bb3a7*/
}
sub_101CB9D0(a1: dword_105C9D80[4 * v2 + v2 + v1], a2: 0); /*0x101bb3ba*/
dword_10788094[11 * a1] = 3; /*0x101bb3c2*/
CWnd::UnlockRenderTarget(this: v5); /*0x101bb3cc*/
return 0; /*0x101bb3d4*/
}
}
