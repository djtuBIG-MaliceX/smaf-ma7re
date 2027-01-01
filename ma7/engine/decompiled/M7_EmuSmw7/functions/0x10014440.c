// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10014440
// address: 0x10014440
// end: 0x100144b9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10014440(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // esi

sub_10027E70(); /*0x10014440*/
if ( byte_10767140 == 0 ) /*0x1001444c*/
goto LABEL_2; /*0x1001444c*/
if ( a1 == 1 ) /*0x1001445f*/
{
if ( dword_10767988 != 4 ) /*0x10014472*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x1001444e*/
return -8; /*0x10014458*/
}
v4 = sub_10023690(a1: 1792); /*0x10014490*/
if ( v4 >= 0 ) /*0x10014497*/
dword_10767988 = 3; /*0x10014499*/
CWnd::UnlockRenderTarget(this: v3); /*0x100144a4*/
return v4; /*0x100144a9*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x100144ae*/
return -2; /*0x100144b3*/
}
}
