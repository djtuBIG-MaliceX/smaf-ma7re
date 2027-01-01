// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100143B0
// address: 0x100143b0
// end: 0x10014434
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100143B0(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // edi

sub_10027E70(); /*0x100143b0*/
if ( byte_10767140 == 0 ) /*0x100143bc*/
goto LABEL_2; /*0x100143bc*/
if ( a1 == 1 ) /*0x100143cf*/
{
if ( dword_10767988 != 3 ) /*0x100143e2*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x100143be*/
return -8; /*0x100143c8*/
}
dword_10767988 = 4; /*0x100143fb*/
v4 = sub_10023670(a1: 1792); /*0x1001440b*/
if ( v4 < 0 ) /*0x10014412*/
dword_10767988 = 3; /*0x10014414*/
CWnd::UnlockRenderTarget(this: v3); /*0x1001441f*/
return v4; /*0x10014424*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x10014429*/
return -2; /*0x1001442e*/
}
}
