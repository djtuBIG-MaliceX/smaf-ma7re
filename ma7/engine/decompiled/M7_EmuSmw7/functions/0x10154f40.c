// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10154F40
// address: 0x10154f40
// end: 0x10154fbe
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10154F40(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // esi

sub_10027E70(); /*0x10154f46*/
if ( byte_1077F9C8 == 0 ) /*0x10154f52*/
goto LABEL_2; /*0x10154f52*/
if ( a1 != 0 ) /*0x10154f62*/
{
CWnd::UnlockRenderTarget(this: v1); /*0x10154fb2*/
return -2; /*0x10154fb7*/
}
else
{
if ( dword_1078009C[1] != 4 ) /*0x10154f7b*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x10154f54*/
return -8; /*0x10154f5f*/
}
v4 = sub_101642E0(a1: 1280); /*0x10154f99*/
if ( v4 >= 0 ) /*0x10154fa0*/
dword_1078009C[1] = 3; /*0x10154fa2*/
CWnd::UnlockRenderTarget(this: v3); /*0x10154fa8*/
return v4; /*0x10154fae*/
}
}
