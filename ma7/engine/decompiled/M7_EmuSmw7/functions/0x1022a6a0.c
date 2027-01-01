// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1022A6A0
// address: 0x1022a6a0
// end: 0x1022a719
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1022A6A0(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // esi

sub_10027E70(); /*0x1022a6a0*/
if ( byte_1078FF78 == 0 ) /*0x1022a6ac*/
goto LABEL_2; /*0x1022a6ac*/
if ( a1 == 1 ) /*0x1022a6bf*/
{
if ( dword_1079033C != 4 ) /*0x1022a6d2*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x1022a6ae*/
return -8; /*0x1022a6b8*/
}
v4 = sub_1023B6B0(a1: 768); /*0x1022a6f0*/
if ( v4 >= 0 ) /*0x1022a6f7*/
dword_1079033C = 3; /*0x1022a6f9*/
CWnd::UnlockRenderTarget(this: v3); /*0x1022a704*/
return v4; /*0x1022a709*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x1022a70e*/
return -2; /*0x1022a713*/
}
}
