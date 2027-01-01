// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10013400
// address: 0x10013400
// end: 0x1001348b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10013400(int a1)
{
int v1; // ebp
int v2; // edi
CWnd *v3; // ecx
CWnd *v5; // ecx
int v6; // edi

v1 = dword_10767530[11 * a1]; /*0x1001340c*/
v2 = dword_1076752C[11 * a1]; /*0x10013413*/
sub_10027E70(); /*0x10013419*/
if ( byte_10767140 == 0 ) /*0x10013425*/
goto LABEL_5; /*0x10013425*/
if ( a1 <= 0 || a1 > 5 ) /*0x1001342e*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x1001347c*/
return -2; /*0x10013484*/
}
else
{
if ( dword_10767534[11 * a1] != 4 ) /*0x10013437*/
{
LABEL_5:
CWnd::UnlockRenderTarget(this: v3); /*0x10013439*/
return -8; /*0x10013447*/
}
v6 = sub_10023690(a1: dword_102957B8[4 * v2 + v2 + v1]); /*0x1001345d*/
if ( v6 >= 0 ) /*0x10013464*/
dword_10767534[11 * a1] = 3; /*0x10013466*/
CWnd::UnlockRenderTarget(this: v5); /*0x10013470*/
return v6; /*0x10013475*/
}
}
