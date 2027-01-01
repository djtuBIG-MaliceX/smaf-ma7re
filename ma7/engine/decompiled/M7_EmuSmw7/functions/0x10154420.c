// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10154420
// address: 0x10154420
// end: 0x101544b7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10154420(int a1)
{
int v1; // ebp
int v2; // edi
CWnd *v3; // ecx
CWnd *v5; // ecx
int v6; // edi
int v7; // [esp-8h] [ebp-18h]

v1 = dword_1077FDB8[11 * a1]; /*0x1015442c*/
v2 = dword_1077FDB4[11 * a1]; /*0x10154433*/
sub_10027E70(); /*0x10154439*/
if ( byte_1077F9C8 == 0 ) /*0x10154445*/
goto LABEL_5; /*0x10154445*/
if ( a1 <= 0 || a1 > 5 ) /*0x1015444e*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x101544a8*/
return -2; /*0x101544b0*/
}
else
{
if ( dword_1077FDBC[11 * a1] != 3 ) /*0x1015445d*/
{
LABEL_5:
CWnd::UnlockRenderTarget(this: v3); /*0x1015445f*/
return -8; /*0x1015446d*/
}
v7 = dword_104FD1B8[4 * v2 + v2 + v1]; /*0x1015447d*/
dword_1077FDBC[11 * a1] = 4; /*0x1015447e*/
v6 = sub_101642C0(a1: v7); /*0x1015448d*/
if ( v6 < 0 ) /*0x10154494*/
dword_1077FDBC[11 * a1] = 3; /*0x10154496*/
CWnd::UnlockRenderTarget(this: v5); /*0x1015449c*/
return v6; /*0x101544a1*/
}
}
