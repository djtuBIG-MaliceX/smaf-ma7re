// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10084B70
// address: 0x10084b70
// end: 0x10084c20
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10084B70(int a1, int a2)
{
int v3; // esi
CWnd *v4; // ecx

sub_10027E70(); /*0x10084b73*/
if ( byte_1076F418 == 0 ) /*0x10084b81*/
goto LABEL_2; /*0x10084b81*/
if ( dword_1076F41C == (CWnd *)2 ) /*0x10084b98*/
{
if ( a1 != 1 ) /*0x10084bac*/
goto LABEL_9; /*0x10084bac*/
if ( dword_1076F7A8 != 3 ) /*0x10084bc0*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: nullptr); /*0x10084b83*/
return -8; /*0x10084b90*/
}
if ( a2 != 0 ) /*0x10084bd5*/
{
LABEL_9:
CWnd::UnlockRenderTarget(this: nullptr); /*0x10084c12*/
return -2; /*0x10084c17*/
}
else
{
v3 = sub_10095E10(a1: 512, a2: 0); /*0x10084c04*/
CWnd::UnlockRenderTarget(this: v4); /*0x10084c06*/
return v3; /*0x10084c0b*/
}
}
else
{
CWnd::UnlockRenderTarget(this: nullptr); /*0x10084b9a*/
return -1; /*0x10084b9f*/
}
}
