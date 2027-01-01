// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100132D0
// address: 0x100132d0
// end: 0x10013352
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100132D0(int a1, int a2)
{
int v2; // ebp
int v3; // edi
CWnd *v4; // ecx
int v6; // esi
CWnd *v7; // ecx

v2 = dword_10767530[11 * a1]; /*0x100132dc*/
v3 = dword_1076752C[11 * a1]; /*0x100132e3*/
sub_10027E70(); /*0x100132e9*/
if ( byte_10767140 == 0 ) /*0x100132f5*/
goto LABEL_5; /*0x100132f5*/
if ( a1 <= 0 || a1 > 5 ) /*0x100132fe*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x10013343*/
return -2; /*0x1001334b*/
}
else
{
if ( dword_10767534[11 * a1] != 3 ) /*0x10013307*/
{
LABEL_5:
CWnd::UnlockRenderTarget(this: v4); /*0x10013309*/
return -8; /*0x10013317*/
}
v6 = sub_10023640(a1: dword_102957B8[4 * v3 + v3 + v2], a2); /*0x10013335*/
CWnd::UnlockRenderTarget(this: v7); /*0x10013337*/
return v6; /*0x1001333d*/
}
}
