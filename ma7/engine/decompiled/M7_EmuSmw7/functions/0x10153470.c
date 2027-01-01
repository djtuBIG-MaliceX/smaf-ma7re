// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10153470
// address: 0x10153470
// end: 0x10153520
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10153470(int a1, int a2)
{
int v3; // esi
CWnd *v4; // ecx

sub_10027E70(); /*0x10153473*/
if ( byte_1077F9C8 == 0 ) /*0x10153481*/
goto LABEL_2; /*0x10153481*/
if ( dword_1077F9CC == (CWnd *)2 ) /*0x10153498*/
{
if ( a1 != 1 ) /*0x101534ac*/
goto LABEL_9; /*0x101534ac*/
if ( dword_1077FD58 != 3 ) /*0x101534c0*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: nullptr); /*0x10153483*/
return -8; /*0x10153490*/
}
if ( a2 != 0 ) /*0x101534d5*/
{
LABEL_9:
CWnd::UnlockRenderTarget(this: nullptr); /*0x10153512*/
return -2; /*0x10153517*/
}
else
{
v3 = sub_10164290(a1: 512, a2: 0); /*0x10153504*/
CWnd::UnlockRenderTarget(this: v4); /*0x10153506*/
return v3; /*0x1015350b*/
}
}
else
{
CWnd::UnlockRenderTarget(this: nullptr); /*0x1015349a*/
return -1; /*0x1015349f*/
}
}
