// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10085C50
// address: 0x10085c50
// end: 0x10085d39
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10085C50(int a1)
{
unsigned int v1; // edi
CWnd *v2; // ecx
CWnd *v4; // ecx
int v5; // ebp

v1 = a1 + 1; /*0x10085c56*/
sub_10027E70(); /*0x10085c57*/
if ( byte_1076F418 == 0 ) /*0x10085c65*/
goto LABEL_2; /*0x10085c65*/
if ( a1 == -1 || v1 > 2 ) /*0x10085c7f*/
{
CWnd::UnlockRenderTarget(this: v2); /*0x10085d2c*/
return -2; /*0x10085d32*/
}
else
{
if ( dword_1076F914[12 * v1] == 0 ) /*0x10085c92*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v2); /*0x10085c67*/
return -8; /*0x10085c73*/
}
sub_10095E60(a1: dword_10363B90[v1]); /*0x10085cac*/
v5 = sub_10095DC0(a1: dword_10363B90[v1]); /*0x10085cbf*/
if ( v5 >= 0 ) /*0x10085cc6*/
{
v5 = sub_10095D20(a1: dword_10363B90[v1]); /*0x10085cd6*/
if ( v5 >= 0 ) /*0x10085cdd*/
{
--BYTE1(dword_1076F438); /*0x10085cdf*/
dword_1076F4A4[v1] = 0; /*0x10085ce5*/
*(&off_1076F918 + 12 * v1) = sub_100E40C0; /*0x10085cec*/
dword_1076F914[12 * v1] = 0; /*0x10085cf6*/
dword_1076F91C[12 * v1] = 0; /*0x10085cfc*/
dword_1076F920[12 * v1] = 0; /*0x10085d02*/
dword_1076F924[12 * v1] = 0; /*0x10085d08*/
dword_1076F928[12 * v1] = 0; /*0x10085d0e*/
dword_1076F934[12 * v1] = 0; /*0x10085d14*/
dword_1076F938[12 * v1] = 0; /*0x10085d1a*/
}
}
CWnd::UnlockRenderTarget(this: v4); /*0x10085d20*/
return v5; /*0x10085d25*/
}
}
