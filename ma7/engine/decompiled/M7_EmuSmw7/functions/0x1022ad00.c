// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1022AD00
// address: 0x1022ad00
// end: 0x1022ad87
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1022AD00(int a1)
{
int v1; // ebp
int v2; // edi
CWnd *v3; // ecx
CWnd *v5; // ecx

v1 = dword_1079035C[11 * a1]; /*0x1022ad0c*/
v2 = dword_10790358[11 * a1]; /*0x1022ad13*/
sub_10027E70(); /*0x1022ad19*/
if ( byte_1078FF78 == 0 ) /*0x1022ad25*/
goto LABEL_5; /*0x1022ad25*/
if ( a1 <= 0 || a1 > 5 ) /*0x1022ad2e*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x1022ad78*/
return -2; /*0x1022ad80*/
}
else
{
if ( dword_10790360[11 * a1] != 2 ) /*0x1022ad37*/
{
LABEL_5:
CWnd::UnlockRenderTarget(this: v3); /*0x1022ad39*/
return -8; /*0x1022ad47*/
}
sub_1023B660(a1: dword_10697DB8[4 * v2 + v2 + v1], a2: 0); /*0x1022ad5a*/
dword_10790360[11 * a1] = 3; /*0x1022ad62*/
CWnd::UnlockRenderTarget(this: v5); /*0x1022ad6c*/
return 0; /*0x1022ad74*/
}
}
