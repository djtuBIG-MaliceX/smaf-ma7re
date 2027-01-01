// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101533A0
// address: 0x101533a0
// end: 0x1015346b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101533A0(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx

sub_10027E70(); /*0x101533a3*/
if ( byte_1077F9C8 == 0 ) /*0x101533af*/
goto LABEL_2; /*0x101533af*/
v1 = dword_1077F9CC; /*0x101533bf*/
if ( dword_1077F9CC == (CWnd *)2 ) /*0x101533cc*/
{
if ( a1 == 1 ) /*0x101533e1*/
{
if ( dword_1077FD58 != 2 ) /*0x101533f4*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x101533b1*/
return -8; /*0x101533be*/
}
sub_10164290(a1: 512, a2: 0); /*0x10153425*/
sub_10164260(a1: 512, a2: 52, a3: dword_1077FD68, a4: 0); /*0x1015343d*/
dword_1077FD58 = 3; /*0x10153445*/
CWnd::UnlockRenderTarget(this: v3); /*0x1015344f*/
return 0; /*0x10153455*/
}
else
{
CWnd::UnlockRenderTarget(this: (CWnd *)2); /*0x1015345c*/
return -2; /*0x10153461*/
}
}
else
{
CWnd::UnlockRenderTarget(this: dword_1077F9CC); /*0x101533ce*/
return -1; /*0x101533d3*/
}
}
