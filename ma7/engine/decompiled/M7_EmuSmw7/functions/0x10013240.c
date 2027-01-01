// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10013240
// address: 0x10013240
// end: 0x100132c7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10013240(int a1)
{
int v1; // ebp
int v2; // edi
CWnd *v3; // ecx
CWnd *v5; // ecx

v1 = dword_10767530[11 * a1]; /*0x1001324c*/
v2 = dword_1076752C[11 * a1]; /*0x10013253*/
sub_10027E70(); /*0x10013259*/
if ( byte_10767140 == 0 ) /*0x10013265*/
goto LABEL_5; /*0x10013265*/
if ( a1 <= 0 || a1 > 5 ) /*0x1001326e*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x100132b8*/
return -2; /*0x100132c0*/
}
else
{
if ( dword_10767534[11 * a1] != 2 ) /*0x10013277*/
{
LABEL_5:
CWnd::UnlockRenderTarget(this: v3); /*0x10013279*/
return -8; /*0x10013287*/
}
sub_10023640(a1: dword_102957B8[4 * v2 + v2 + v1], a2: 0); /*0x1001329a*/
dword_10767534[11 * a1] = 3; /*0x100132a2*/
CWnd::UnlockRenderTarget(this: v5); /*0x100132ac*/
return 0; /*0x100132b4*/
}
}
