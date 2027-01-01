// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101BAB10
// address: 0x101bab10
// end: 0x101babc2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101BAB10(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx

sub_10027E70(); /*0x101bab13*/
if ( byte_10787CA0 == 0 ) /*0x101bab1f*/
goto LABEL_2; /*0x101bab1f*/
if ( a1 == 1 ) /*0x101bab36*/
{
if ( dword_10788070 != 2 ) /*0x101bab4b*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x101bab21*/
return -8; /*0x101bab2e*/
}
sub_101CB9D0(a1: 768, a2: 0); /*0x101bab7c*/
sub_101CB9A0(a1: 768, a2: 52, a3: dword_10788080, a4: 0); /*0x101bab94*/
dword_10788070 = 3; /*0x101bab9c*/
CWnd::UnlockRenderTarget(this: v3); /*0x101baba6*/
return 0; /*0x101babac*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x101babb3*/
return -2; /*0x101babb8*/
}
}
