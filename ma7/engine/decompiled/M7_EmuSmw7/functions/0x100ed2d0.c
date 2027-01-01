// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100ED2D0
// address: 0x100ed2d0
// end: 0x100ed352
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100ED2D0(int a1)
{
unsigned int v1; // esi
CWnd *v2; // ecx
int *v4; // edi
CWnd *v5; // ecx
int v6; // esi

v1 = a1 + 1; /*0x100ed2d5*/
sub_10027E70(); /*0x100ed2d6*/
if ( byte_107776F0 == 0 ) /*0x100ed2e2*/
goto LABEL_2; /*0x100ed2e2*/
if ( a1 == -1 || v1 > 2 ) /*0x100ed2f7*/
{
CWnd::UnlockRenderTarget(this: v2); /*0x100ed346*/
return -2; /*0x100ed34b*/
}
else
{
v4 = &dword_10777BEC[12 * v1]; /*0x100ed309*/
if ( *v4 != 4 ) /*0x100ed30f*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v2); /*0x100ed2e4*/
return -8; /*0x100ed2ef*/
}
v6 = sub_100FD100(a1: dword_10430758[v1]); /*0x100ed32d*/
if ( v6 >= 0 ) /*0x100ed334*/
*v4 = 3; /*0x100ed336*/
CWnd::UnlockRenderTarget(this: v5); /*0x100ed33c*/
return v6; /*0x100ed342*/
}
}
