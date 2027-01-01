// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1022AE20
// address: 0x1022ae20
// end: 0x1022aeb7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1022AE20(int a1)
{
int v1; // ebp
int v2; // edi
CWnd *v3; // ecx
CWnd *v5; // ecx
int v6; // edi
int v7; // [esp-8h] [ebp-18h]

v1 = dword_1079035C[11 * a1]; /*0x1022ae2c*/
v2 = dword_10790358[11 * a1]; /*0x1022ae33*/
sub_10027E70(); /*0x1022ae39*/
if ( byte_1078FF78 == 0 ) /*0x1022ae45*/
goto LABEL_5; /*0x1022ae45*/
if ( a1 <= 0 || a1 > 5 ) /*0x1022ae4e*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x1022aea8*/
return -2; /*0x1022aeb0*/
}
else
{
if ( dword_10790360[11 * a1] != 3 ) /*0x1022ae5d*/
{
LABEL_5:
CWnd::UnlockRenderTarget(this: v3); /*0x1022ae5f*/
return -8; /*0x1022ae6d*/
}
v7 = dword_10697DB8[4 * v2 + v2 + v1]; /*0x1022ae7d*/
dword_10790360[11 * a1] = 4; /*0x1022ae7e*/
v6 = sub_1023B690(a1: v7); /*0x1022ae8d*/
if ( v6 < 0 ) /*0x1022ae94*/
dword_10790360[11 * a1] = 3; /*0x1022ae96*/
CWnd::UnlockRenderTarget(this: v5); /*0x1022ae9c*/
return v6; /*0x1022aea1*/
}
}
