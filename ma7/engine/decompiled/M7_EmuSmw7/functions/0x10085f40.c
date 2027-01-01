// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10085F40
// address: 0x10085f40
// end: 0x10085fbe
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10085F40(int a1)
{
unsigned int v1; // esi
CWnd *v2; // ecx
CWnd *v4; // ecx

v1 = a1 + 1; /*0x10085f45*/
sub_10027E70(); /*0x10085f46*/
if ( byte_1076F418 == 0 ) /*0x10085f52*/
goto LABEL_2; /*0x10085f52*/
if ( a1 == -1 || v1 > 2 ) /*0x10085f67*/
{
CWnd::UnlockRenderTarget(this: v2); /*0x10085fb2*/
return -2; /*0x10085fb7*/
}
else
{
if ( dword_1076F914[12 * v1] != 2 ) /*0x10085f7f*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v2); /*0x10085f54*/
return -8; /*0x10085f5f*/
}
sub_10095E10(a1: dword_10363B90[v1], a2: 0); /*0x10085f9a*/
dword_1076F914[12 * v1] = 3; /*0x10085fa2*/
CWnd::UnlockRenderTarget(this: v4); /*0x10085fa8*/
return 0; /*0x10085fae*/
}
}
