// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101BBF10
// address: 0x101bbf10
// end: 0x101bbf94
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101BBF10(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // esi

sub_10027E70(); /*0x101bbf16*/
if ( byte_10787CA0 == 0 ) /*0x101bbf22*/
goto LABEL_2; /*0x101bbf22*/
if ( a1 != 0 ) /*0x101bbf32*/
{
CWnd::UnlockRenderTarget(this: v1); /*0x101bbf88*/
return -2; /*0x101bbf8d*/
}
else
{
if ( dword_10788374[1] != 3 ) /*0x101bbf4b*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x101bbf24*/
return -8; /*0x101bbf2f*/
}
dword_10788374[1] = 4; /*0x101bbf64*/
v4 = sub_101CBA00(a1: 1280); /*0x101bbf6f*/
if ( v4 < 0 ) /*0x101bbf76*/
dword_10788374[1] = 3; /*0x101bbf78*/
CWnd::UnlockRenderTarget(this: v3); /*0x101bbf7e*/
return v4; /*0x101bbf84*/
}
}
