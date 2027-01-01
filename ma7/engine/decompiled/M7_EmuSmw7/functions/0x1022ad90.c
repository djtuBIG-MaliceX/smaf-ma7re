// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1022AD90
// address: 0x1022ad90
// end: 0x1022ae12
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1022AD90(int a1, int a2)
{
int v2; // ebp
int v3; // edi
CWnd *v4; // ecx
int v6; // esi
CWnd *v7; // ecx

v2 = dword_1079035C[11 * a1]; /*0x1022ad9c*/
v3 = dword_10790358[11 * a1]; /*0x1022ada3*/
sub_10027E70(); /*0x1022ada9*/
if ( byte_1078FF78 == 0 ) /*0x1022adb5*/
goto LABEL_5; /*0x1022adb5*/
if ( a1 <= 0 || a1 > 5 ) /*0x1022adbe*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x1022ae03*/
return -2; /*0x1022ae0b*/
}
else
{
if ( dword_10790360[11 * a1] != 3 ) /*0x1022adc7*/
{
LABEL_5:
CWnd::UnlockRenderTarget(this: v4); /*0x1022adc9*/
return -8; /*0x1022add7*/
}
v6 = sub_1023B660(a1: dword_10697DB8[4 * v3 + v3 + v2], a2); /*0x1022adf5*/
CWnd::UnlockRenderTarget(this: v7); /*0x1022adf7*/
return v6; /*0x1022adfd*/
}
}
