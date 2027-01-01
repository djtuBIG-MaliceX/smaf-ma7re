// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10085BC0
// address: 0x10085bc0
// end: 0x10085c4b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10085BC0(int a1)
{
int v1; // ebp
int v2; // edi
CWnd *v3; // ecx
CWnd *v5; // ecx
int v6; // edi

v1 = dword_1076F808[11 * a1]; /*0x10085bcc*/
v2 = dword_1076F804[11 * a1]; /*0x10085bd3*/
sub_10027E70(); /*0x10085bd9*/
if ( byte_1076F418 == 0 ) /*0x10085be5*/
goto LABEL_5; /*0x10085be5*/
if ( a1 <= 0 || a1 > 5 ) /*0x10085bee*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x10085c3c*/
return -2; /*0x10085c44*/
}
else
{
if ( dword_1076F80C[11 * a1] != 4 ) /*0x10085bf7*/
{
LABEL_5:
CWnd::UnlockRenderTarget(this: v3); /*0x10085bf9*/
return -8; /*0x10085c07*/
}
v6 = sub_10095E60(a1: dword_10363A28[4 * v2 + v2 + v1]); /*0x10085c1d*/
if ( v6 >= 0 ) /*0x10085c24*/
dword_1076F80C[11 * a1] = 3; /*0x10085c26*/
CWnd::UnlockRenderTarget(this: v5); /*0x10085c30*/
return v6; /*0x10085c35*/
}
}
