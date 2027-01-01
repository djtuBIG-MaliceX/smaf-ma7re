// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10086640
// address: 0x10086640
// end: 0x100866be
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10086640(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // esi

sub_10027E70(); /*0x10086646*/
if ( byte_1076F418 == 0 ) /*0x10086652*/
goto LABEL_2; /*0x10086652*/
if ( a1 != 0 ) /*0x10086662*/
{
CWnd::UnlockRenderTarget(this: v1); /*0x100866b2*/
return -2; /*0x100866b7*/
}
else
{
if ( dword_1076FAEC[1] != 4 ) /*0x1008667b*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x10086654*/
return -8; /*0x1008665f*/
}
v4 = sub_10095E60(a1: 1280); /*0x10086699*/
if ( v4 >= 0 ) /*0x100866a0*/
dword_1076FAEC[1] = 3; /*0x100866a2*/
CWnd::UnlockRenderTarget(this: v3); /*0x100866a8*/
return v4; /*0x100866ae*/
}
}
