// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101BC560
// address: 0x101bc560
// end: 0x101bc5d9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101BC560(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // esi

sub_10027E70(); /*0x101bc560*/
if ( byte_10787CA0 == 0 ) /*0x101bc56c*/
goto LABEL_2; /*0x101bc56c*/
if ( a1 == 1 ) /*0x101bc57f*/
{
if ( dword_107884E8 != 4 ) /*0x101bc592*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x101bc56e*/
return -8; /*0x101bc578*/
}
v4 = sub_101CBA20(a1: 1792); /*0x101bc5b0*/
if ( v4 >= 0 ) /*0x101bc5b7*/
dword_107884E8 = 3; /*0x101bc5b9*/
CWnd::UnlockRenderTarget(this: v3); /*0x101bc5c4*/
return v4; /*0x101bc5c9*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x101bc5ce*/
return -2; /*0x101bc5d3*/
}
}
