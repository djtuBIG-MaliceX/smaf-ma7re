// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101544C0
// address: 0x101544c0
// end: 0x1015454b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101544C0(int a1)
{
int v1; // ebp
int v2; // edi
CWnd *v3; // ecx
CWnd *v5; // ecx
int v6; // edi

v1 = dword_1077FDB8[11 * a1]; /*0x101544cc*/
v2 = dword_1077FDB4[11 * a1]; /*0x101544d3*/
sub_10027E70(); /*0x101544d9*/
if ( byte_1077F9C8 == 0 ) /*0x101544e5*/
goto LABEL_5; /*0x101544e5*/
if ( a1 <= 0 || a1 > 5 ) /*0x101544ee*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x1015453c*/
return -2; /*0x10154544*/
}
else
{
if ( dword_1077FDBC[11 * a1] != 4 ) /*0x101544f7*/
{
LABEL_5:
CWnd::UnlockRenderTarget(this: v3); /*0x101544f9*/
return -8; /*0x10154507*/
}
v6 = sub_101642E0(a1: dword_104FD1B8[4 * v2 + v2 + v1]); /*0x1015451d*/
if ( v6 >= 0 ) /*0x10154524*/
dword_1077FDBC[11 * a1] = 3; /*0x10154526*/
CWnd::UnlockRenderTarget(this: v5); /*0x10154530*/
return v6; /*0x10154535*/
}
}
