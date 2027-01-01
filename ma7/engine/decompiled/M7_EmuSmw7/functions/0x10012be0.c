// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10012BE0
// address: 0x10012be0
// end: 0x10012c59
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10012BE0(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // esi

sub_10027E70(); /*0x10012be0*/
if ( byte_10767140 == 0 ) /*0x10012bec*/
goto LABEL_2; /*0x10012bec*/
if ( a1 == 1 ) /*0x10012bff*/
{
if ( dword_10767510 != 4 ) /*0x10012c12*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x10012bee*/
return -8; /*0x10012bf8*/
}
v4 = sub_10023690(a1: 768); /*0x10012c30*/
if ( v4 >= 0 ) /*0x10012c37*/
dword_10767510 = 3; /*0x10012c39*/
CWnd::UnlockRenderTarget(this: v3); /*0x10012c44*/
return v4; /*0x10012c49*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x10012c4e*/
return -2; /*0x10012c53*/
}
}
