// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10013780
// address: 0x10013780
// end: 0x100137fe
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10013780(int a1)
{
unsigned int v1; // esi
CWnd *v2; // ecx
CWnd *v4; // ecx

v1 = a1 + 1; /*0x10013785*/
sub_10027E70(); /*0x10013786*/
if ( byte_10767140 == 0 ) /*0x10013792*/
goto LABEL_2; /*0x10013792*/
if ( a1 == -1 || v1 > 2 ) /*0x100137a7*/
{
CWnd::UnlockRenderTarget(this: v2); /*0x100137f2*/
return -2; /*0x100137f7*/
}
else
{
if ( dword_1076763C[12 * v1] != 2 ) /*0x100137bf*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v2); /*0x10013794*/
return -8; /*0x1001379f*/
}
sub_10023640(a1: dword_10295920[v1], a2: 0); /*0x100137da*/
dword_1076763C[12 * v1] = 3; /*0x100137e2*/
CWnd::UnlockRenderTarget(this: v4); /*0x100137e8*/
return 0; /*0x100137ee*/
}
}
