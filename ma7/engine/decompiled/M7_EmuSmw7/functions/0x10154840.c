// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10154840
// address: 0x10154840
// end: 0x101548be
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10154840(int a1)
{
unsigned int v1; // esi
CWnd *v2; // ecx
CWnd *v4; // ecx

v1 = a1 + 1; /*0x10154845*/
sub_10027E70(); /*0x10154846*/
if ( byte_1077F9C8 == 0 ) /*0x10154852*/
goto LABEL_2; /*0x10154852*/
if ( a1 == -1 || v1 > 2 ) /*0x10154867*/
{
CWnd::UnlockRenderTarget(this: v2); /*0x101548b2*/
return -2; /*0x101548b7*/
}
else
{
if ( dword_1077FEC4[12 * v1] != 2 ) /*0x1015487f*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v2); /*0x10154854*/
return -8; /*0x1015485f*/
}
sub_10164290(a1: dword_104FD320[v1], a2: 0); /*0x1015489a*/
dword_1077FEC4[12 * v1] = 3; /*0x101548a2*/
CWnd::UnlockRenderTarget(this: v4); /*0x101548a8*/
return 0; /*0x101548ae*/
}
}
