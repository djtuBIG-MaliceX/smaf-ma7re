// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101BB520
// address: 0x101bb520
// end: 0x101bb5ab
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101BB520(int a1)
{
int v1; // ebp
int v2; // edi
CWnd *v3; // ecx
CWnd *v5; // ecx
int v6; // edi

v1 = dword_10788090[11 * a1]; /*0x101bb52c*/
v2 = dword_1078808C[11 * a1]; /*0x101bb533*/
sub_10027E70(); /*0x101bb539*/
if ( byte_10787CA0 == 0 ) /*0x101bb545*/
goto LABEL_5; /*0x101bb545*/
if ( a1 <= 0 || a1 > 5 ) /*0x101bb54e*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x101bb59c*/
return -2; /*0x101bb5a4*/
}
else
{
if ( dword_10788094[11 * a1] != 4 ) /*0x101bb557*/
{
LABEL_5:
CWnd::UnlockRenderTarget(this: v3); /*0x101bb559*/
return -8; /*0x101bb567*/
}
v6 = sub_101CBA20(a1: dword_105C9D80[4 * v2 + v2 + v1]); /*0x101bb57d*/
if ( v6 >= 0 ) /*0x101bb584*/
dword_10788094[11 * a1] = 3; /*0x101bb586*/
CWnd::UnlockRenderTarget(this: v5); /*0x101bb590*/
return v6; /*0x101bb595*/
}
}
