// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1022AEC0
// address: 0x1022aec0
// end: 0x1022af4b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1022AEC0(int a1)
{
int v1; // ebp
int v2; // edi
CWnd *v3; // ecx
CWnd *v5; // ecx
int v6; // edi

v1 = dword_1079035C[11 * a1]; /*0x1022aecc*/
v2 = dword_10790358[11 * a1]; /*0x1022aed3*/
sub_10027E70(); /*0x1022aed9*/
if ( byte_1078FF78 == 0 ) /*0x1022aee5*/
goto LABEL_5; /*0x1022aee5*/
if ( a1 <= 0 || a1 > 5 ) /*0x1022aeee*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x1022af3c*/
return -2; /*0x1022af44*/
}
else
{
if ( dword_10790360[11 * a1] != 4 ) /*0x1022aef7*/
{
LABEL_5:
CWnd::UnlockRenderTarget(this: v3); /*0x1022aef9*/
return -8; /*0x1022af07*/
}
v6 = sub_1023B6B0(a1: dword_10697DB8[4 * v2 + v2 + v1]); /*0x1022af1d*/
if ( v6 >= 0 ) /*0x1022af24*/
dword_10790360[11 * a1] = 3; /*0x1022af26*/
CWnd::UnlockRenderTarget(this: v5); /*0x1022af30*/
return v6; /*0x1022af35*/
}
}
