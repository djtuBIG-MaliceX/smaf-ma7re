// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101BABD0
// address: 0x101babd0
// end: 0x101bac6a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101BABD0(int a1, int a2)
{
int v3; // esi
CWnd *v4; // ecx

sub_10027E70(); /*0x101babd3*/
if ( byte_10787CA0 == 0 ) /*0x101babe1*/
goto LABEL_2; /*0x101babe1*/
if ( a1 != 1 ) /*0x101babf7*/
goto LABEL_7; /*0x101babf7*/
if ( dword_10788070 != 3 ) /*0x101bac0a*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: nullptr); /*0x101babe3*/
return -8; /*0x101babf0*/
}
if ( a2 != 0 ) /*0x101bac1f*/
{
LABEL_7:
CWnd::UnlockRenderTarget(this: nullptr); /*0x101bac5c*/
return -2; /*0x101bac61*/
}
else
{
v3 = sub_101CB9D0(a1: 768, a2: 0); /*0x101bac4e*/
CWnd::UnlockRenderTarget(this: v4); /*0x101bac50*/
return v3; /*0x101bac55*/
}
}
