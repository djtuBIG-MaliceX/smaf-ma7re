// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10154390
// address: 0x10154390
// end: 0x10154412
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10154390(int a1, int a2)
{
int v2; // ebp
int v3; // edi
CWnd *v4; // ecx
int v6; // esi
CWnd *v7; // ecx

v2 = dword_1077FDB8[11 * a1]; /*0x1015439c*/
v3 = dword_1077FDB4[11 * a1]; /*0x101543a3*/
sub_10027E70(); /*0x101543a9*/
if ( byte_1077F9C8 == 0 ) /*0x101543b5*/
goto LABEL_5; /*0x101543b5*/
if ( a1 <= 0 || a1 > 5 ) /*0x101543be*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x10154403*/
return -2; /*0x1015440b*/
}
else
{
if ( dword_1077FDBC[11 * a1] != 3 ) /*0x101543c7*/
{
LABEL_5:
CWnd::UnlockRenderTarget(this: v4); /*0x101543c9*/
return -8; /*0x101543d7*/
}
v6 = sub_10164290(a1: dword_104FD1B8[4 * v3 + v3 + v2], a2); /*0x101543f5*/
CWnd::UnlockRenderTarget(this: v7); /*0x101543f7*/
return v6; /*0x101543fd*/
}
}
