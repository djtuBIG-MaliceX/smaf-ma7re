// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1022AF50
// address: 0x1022af50
// end: 0x1022b039
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1022AF50(int a1)
{
unsigned int v1; // edi
CWnd *v2; // ecx
CWnd *v4; // ecx
int v5; // ebp

v1 = a1 + 1; /*0x1022af56*/
sub_10027E70(); /*0x1022af57*/
if ( byte_1078FF78 == 0 ) /*0x1022af65*/
goto LABEL_2; /*0x1022af65*/
if ( a1 == -1 || v1 > 2 ) /*0x1022af7f*/
{
CWnd::UnlockRenderTarget(this: v2); /*0x1022b02c*/
return -2; /*0x1022b032*/
}
else
{
if ( dword_10790468[12 * v1] == 0 ) /*0x1022af92*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v2); /*0x1022af67*/
return -8; /*0x1022af73*/
}
sub_1023B6B0(a1: dword_10697F20[v1]); /*0x1022afac*/
v5 = sub_1023B610(a1: dword_10697F20[v1]); /*0x1022afbf*/
if ( v5 >= 0 ) /*0x1022afc6*/
{
v5 = sub_1023B570(a1: dword_10697F20[v1]); /*0x1022afd6*/
if ( v5 >= 0 ) /*0x1022afdd*/
{
--BYTE1(dword_1078FF98); /*0x1022afdf*/
dword_10790004[v1] = 0; /*0x1022afe5*/
*(&off_1079046C + 12 * v1) = sub_100E40C0; /*0x1022afec*/
dword_10790468[12 * v1] = 0; /*0x1022aff6*/
dword_10790470[12 * v1] = 0; /*0x1022affc*/
dword_10790474[12 * v1] = 0; /*0x1022b002*/
dword_10790478[12 * v1] = 0; /*0x1022b008*/
dword_1079047C[12 * v1] = 0; /*0x1022b00e*/
dword_10790488[12 * v1] = 0; /*0x1022b014*/
dword_1079048C[12 * v1] = 0; /*0x1022b01a*/
}
}
CWnd::UnlockRenderTarget(this: v4); /*0x1022b020*/
return v5; /*0x1022b025*/
}
}
