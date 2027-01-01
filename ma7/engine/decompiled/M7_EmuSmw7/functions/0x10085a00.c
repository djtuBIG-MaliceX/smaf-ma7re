// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10085A00
// address: 0x10085a00
// end: 0x10085a87
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10085A00(int a1)
{
int v1; // ebp
int v2; // edi
CWnd *v3; // ecx
CWnd *v5; // ecx

v1 = dword_1076F808[11 * a1]; /*0x10085a0c*/
v2 = dword_1076F804[11 * a1]; /*0x10085a13*/
sub_10027E70(); /*0x10085a19*/
if ( byte_1076F418 == 0 ) /*0x10085a25*/
goto LABEL_5; /*0x10085a25*/
if ( a1 <= 0 || a1 > 5 ) /*0x10085a2e*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x10085a78*/
return -2; /*0x10085a80*/
}
else
{
if ( dword_1076F80C[11 * a1] != 2 ) /*0x10085a37*/
{
LABEL_5:
CWnd::UnlockRenderTarget(this: v3); /*0x10085a39*/
return -8; /*0x10085a47*/
}
sub_10095E10(a1: dword_10363A28[4 * v2 + v2 + v1], a2: 0); /*0x10085a5a*/
dword_1076F80C[11 * a1] = 3; /*0x10085a62*/
CWnd::UnlockRenderTarget(this: v5); /*0x10085a6c*/
return 0; /*0x10085a74*/
}
}
