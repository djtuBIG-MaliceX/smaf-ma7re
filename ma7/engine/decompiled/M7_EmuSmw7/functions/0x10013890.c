// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10013890
// address: 0x10013890
// end: 0x10013912
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10013890(int a1)
{
unsigned int v1; // esi
CWnd *v2; // ecx
int *v4; // edi
CWnd *v5; // ecx
int v6; // esi

v1 = a1 + 1; /*0x10013895*/
sub_10027E70(); /*0x10013896*/
if ( byte_10767140 == 0 ) /*0x100138a2*/
goto LABEL_2; /*0x100138a2*/
if ( a1 == -1 || v1 > 2 ) /*0x100138b7*/
{
CWnd::UnlockRenderTarget(this: v2); /*0x10013906*/
return -2; /*0x1001390b*/
}
else
{
v4 = &dword_1076763C[12 * v1]; /*0x100138c9*/
if ( *v4 != 4 ) /*0x100138cf*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v2); /*0x100138a4*/
return -8; /*0x100138af*/
}
v6 = sub_10023690(a1: dword_10295920[v1]); /*0x100138ed*/
if ( v6 >= 0 ) /*0x100138f4*/
*v4 = 3; /*0x100138f6*/
CWnd::UnlockRenderTarget(this: v5); /*0x100138fc*/
return v6; /*0x10013902*/
}
}
