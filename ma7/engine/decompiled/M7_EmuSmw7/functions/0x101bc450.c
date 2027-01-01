// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101BC450
// address: 0x101bc450
// end: 0x101bc4cb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101BC450(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // esi

sub_10027E70(); /*0x101bc450*/
if ( byte_10787CA0 == 0 ) /*0x101bc45c*/
goto LABEL_2; /*0x101bc45c*/
if ( a1 == 1 ) /*0x101bc46f*/
{
if ( dword_107884E8 != 2 ) /*0x101bc482*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x101bc45e*/
return -8; /*0x101bc468*/
}
v4 = sub_101CB9D0(a1: 1792, a2: 0); /*0x101bc4a2*/
if ( v4 >= 0 ) /*0x101bc4a9*/
dword_107884E8 = 3; /*0x101bc4ab*/
CWnd::UnlockRenderTarget(this: v3); /*0x101bc4b6*/
return v4; /*0x101bc4bb*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x101bc4c0*/
return -2; /*0x101bc4c5*/
}
}
