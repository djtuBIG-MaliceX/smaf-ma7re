// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10012B50
// address: 0x10012b50
// end: 0x10012bd4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10012B50(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // edi

sub_10027E70(); /*0x10012b50*/
if ( byte_10767140 == 0 ) /*0x10012b5c*/
goto LABEL_2; /*0x10012b5c*/
if ( a1 == 1 ) /*0x10012b6f*/
{
if ( dword_10767510 != 3 ) /*0x10012b82*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x10012b5e*/
return -8; /*0x10012b68*/
}
dword_10767510 = 4; /*0x10012b9b*/
v4 = sub_10023670(a1: 768); /*0x10012bab*/
if ( v4 < 0 ) /*0x10012bb2*/
dword_10767510 = 3; /*0x10012bb4*/
CWnd::UnlockRenderTarget(this: v3); /*0x10012bbf*/
return v4; /*0x10012bc4*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x10012bc9*/
return -2; /*0x10012bce*/
}
}
