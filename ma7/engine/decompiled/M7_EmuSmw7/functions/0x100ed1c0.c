// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100ED1C0
// address: 0x100ed1c0
// end: 0x100ed23e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100ED1C0(int a1)
{
unsigned int v1; // esi
CWnd *v2; // ecx
CWnd *v4; // ecx

v1 = a1 + 1; /*0x100ed1c5*/
sub_10027E70(); /*0x100ed1c6*/
if ( byte_107776F0 == 0 ) /*0x100ed1d2*/
goto LABEL_2; /*0x100ed1d2*/
if ( a1 == -1 || v1 > 2 ) /*0x100ed1e7*/
{
CWnd::UnlockRenderTarget(this: v2); /*0x100ed232*/
return -2; /*0x100ed237*/
}
else
{
if ( dword_10777BEC[12 * v1] != 2 ) /*0x100ed1ff*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v2); /*0x100ed1d4*/
return -8; /*0x100ed1df*/
}
sub_100FD0B0(a1: dword_10430758[v1], a2: 0); /*0x100ed21a*/
dword_10777BEC[12 * v1] = 3; /*0x100ed222*/
CWnd::UnlockRenderTarget(this: v4); /*0x100ed228*/
return 0; /*0x100ed22e*/
}
}
