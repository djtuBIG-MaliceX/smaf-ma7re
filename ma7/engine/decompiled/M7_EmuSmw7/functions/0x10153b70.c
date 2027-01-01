// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10153B70
// address: 0x10153b70
// end: 0x10153c0a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10153B70(int a1, int a2)
{
int v3; // esi
CWnd *v4; // ecx

sub_10027E70(); /*0x10153b73*/
if ( byte_1077F9C8 == 0 ) /*0x10153b81*/
goto LABEL_2; /*0x10153b81*/
if ( a1 != 1 ) /*0x10153b97*/
goto LABEL_7; /*0x10153b97*/
if ( dword_1077FD98 != 3 ) /*0x10153baa*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: nullptr); /*0x10153b83*/
return -8; /*0x10153b90*/
}
if ( a2 != 0 ) /*0x10153bbf*/
{
LABEL_7:
CWnd::UnlockRenderTarget(this: nullptr); /*0x10153bfc*/
return -2; /*0x10153c01*/
}
else
{
v3 = sub_10164290(a1: 768, a2: 0); /*0x10153bee*/
CWnd::UnlockRenderTarget(this: v4); /*0x10153bf0*/
return v3; /*0x10153bf5*/
}
}
