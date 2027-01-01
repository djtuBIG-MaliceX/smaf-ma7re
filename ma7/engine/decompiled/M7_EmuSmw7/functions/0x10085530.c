// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10085530
// address: 0x10085530
// end: 0x100855a3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10085530(int a1)
{
sub_10027E70(); /*0x10085530*/
if ( byte_1076F418 == 0 ) /*0x1008553e*/
goto LABEL_5; /*0x1008553e*/
if ( a1 <= 0 || a1 > 5 ) /*0x1008554b*/
{
CWnd::UnlockRenderTarget(this: nullptr); /*0x10085598*/
return -2; /*0x1008559d*/
}
else
{
if ( dword_1076F80C[11 * a1] != 1 ) /*0x10085557*/
{
LABEL_5:
CWnd::UnlockRenderTarget(this: nullptr); /*0x10085559*/
return -8; /*0x10085563*/
}
dword_1076F814[11 * a1] = 0; /*0x10085564*/
dword_1076F818[11 * a1] = 0; /*0x1008556a*/
dword_1076F80C[11 * a1] = 0; /*0x10085570*/
dword_1076F81C[11 * a1] = 2; /*0x10085576*/
dword_1076F820[11 * a1] = 0; /*0x10085580*/
dword_1076F824[11 * a1] = 8000; /*0x10085586*/
CWnd::UnlockRenderTarget(this: nullptr); /*0x10085590*/
return 0; /*0x10085595*/
}
}
