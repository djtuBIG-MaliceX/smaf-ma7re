// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101BB480
// address: 0x101bb480
// end: 0x101bb517
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101BB480(int a1)
{
int v1; // ebp
int v2; // edi
CWnd *v3; // ecx
CWnd *v5; // ecx
int v6; // edi
int v7; // [esp-8h] [ebp-18h]

v1 = dword_10788090[11 * a1]; /*0x101bb48c*/
v2 = dword_1078808C[11 * a1]; /*0x101bb493*/
sub_10027E70(); /*0x101bb499*/
if ( byte_10787CA0 == 0 ) /*0x101bb4a5*/
goto LABEL_5; /*0x101bb4a5*/
if ( a1 <= 0 || a1 > 5 ) /*0x101bb4ae*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x101bb508*/
return -2; /*0x101bb510*/
}
else
{
if ( dword_10788094[11 * a1] != 3 ) /*0x101bb4bd*/
{
LABEL_5:
CWnd::UnlockRenderTarget(this: v3); /*0x101bb4bf*/
return -8; /*0x101bb4cd*/
}
v7 = dword_105C9D80[4 * v2 + v2 + v1]; /*0x101bb4dd*/
dword_10788094[11 * a1] = 4; /*0x101bb4de*/
v6 = sub_101CBA00(a1: v7); /*0x101bb4ed*/
if ( v6 < 0 ) /*0x101bb4f4*/
dword_10788094[11 * a1] = 3; /*0x101bb4f6*/
CWnd::UnlockRenderTarget(this: v5); /*0x101bb4fc*/
return v6; /*0x101bb501*/
}
}
