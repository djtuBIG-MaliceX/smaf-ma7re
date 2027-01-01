// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10154300
// address: 0x10154300
// end: 0x10154387
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10154300(int a1)
{
int v1; // ebp
int v2; // edi
CWnd *v3; // ecx
CWnd *v5; // ecx

v1 = dword_1077FDB8[11 * a1]; /*0x1015430c*/
v2 = dword_1077FDB4[11 * a1]; /*0x10154313*/
sub_10027E70(); /*0x10154319*/
if ( byte_1077F9C8 == 0 ) /*0x10154325*/
goto LABEL_5; /*0x10154325*/
if ( a1 <= 0 || a1 > 5 ) /*0x1015432e*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x10154378*/
return -2; /*0x10154380*/
}
else
{
if ( dword_1077FDBC[11 * a1] != 2 ) /*0x10154337*/
{
LABEL_5:
CWnd::UnlockRenderTarget(this: v3); /*0x10154339*/
return -8; /*0x10154347*/
}
sub_10164290(a1: dword_104FD1B8[4 * v2 + v2 + v1], a2: 0); /*0x1015435a*/
dword_1077FDBC[11 * a1] = 3; /*0x10154362*/
CWnd::UnlockRenderTarget(this: v5); /*0x1015436c*/
return 0; /*0x10154374*/
}
}
