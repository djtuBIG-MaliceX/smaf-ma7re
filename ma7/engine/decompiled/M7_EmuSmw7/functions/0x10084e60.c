// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10084E60
// address: 0x10084e60
// end: 0x10084ef9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10084E60(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // ebp

sub_10027E70(); /*0x10084e61*/
if ( byte_1076F418 == 0 ) /*0x10084e6f*/
goto LABEL_2; /*0x10084e6f*/
if ( a1 == 1 ) /*0x10084e84*/
{
if ( dword_1076F7E8 != 1 ) /*0x10084e99*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x10084e71*/
return -8; /*0x10084e7c*/
}
v4 = sub_10095D20(a1: 768); /*0x10084eb8*/
if ( v4 >= 0 ) /*0x10084ebf*/
{
dword_1076F7F0 = 0; /*0x10084ec1*/
dword_1076F7F4 = 0; /*0x10084ec7*/
LOBYTE(dword_1076F438) = dword_1076F438 - 1; /*0x10084ecd*/
unk_1076F494 = 0; /*0x10084ed3*/
dword_1076F7E8 = 0; /*0x10084eda*/
}
CWnd::UnlockRenderTarget(this: v3); /*0x10084ee0*/
return v4; /*0x10084ee5*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x10084eec*/
return -2; /*0x10084ef2*/
}
}
