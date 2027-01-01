// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101BA400
// address: 0x101ba400
// end: 0x101ba4cb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101BA400(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx

sub_10027E70(); /*0x101ba403*/
if ( byte_10787CA0 == 0 ) /*0x101ba40f*/
goto LABEL_2; /*0x101ba40f*/
v1 = dword_10787CA4; /*0x101ba41f*/
if ( dword_10787CA4 == (CWnd *)2 ) /*0x101ba42c*/
{
if ( a1 == 1 ) /*0x101ba441*/
{
if ( dword_10788030 != 2 ) /*0x101ba454*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x101ba411*/
return -8; /*0x101ba41e*/
}
sub_101CB9D0(a1: 512, a2: 0); /*0x101ba485*/
sub_101CB9A0(a1: 512, a2: 52, a3: dword_10788040, a4: 0); /*0x101ba49d*/
dword_10788030 = 3; /*0x101ba4a5*/
CWnd::UnlockRenderTarget(this: v3); /*0x101ba4af*/
return 0; /*0x101ba4b5*/
}
else
{
CWnd::UnlockRenderTarget(this: (CWnd *)2); /*0x101ba4bc*/
return -2; /*0x101ba4c1*/
}
}
else
{
CWnd::UnlockRenderTarget(this: dword_10787CA4); /*0x101ba42e*/
return -1; /*0x101ba433*/
}
}
