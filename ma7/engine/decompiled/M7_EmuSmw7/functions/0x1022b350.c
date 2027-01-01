// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1022B350
// address: 0x1022b350
// end: 0x1022b3d2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1022B350(int a1)
{
unsigned int v1; // esi
CWnd *v2; // ecx
int *v4; // edi
CWnd *v5; // ecx
int v6; // esi

v1 = a1 + 1; /*0x1022b355*/
sub_10027E70(); /*0x1022b356*/
if ( byte_1078FF78 == 0 ) /*0x1022b362*/
goto LABEL_2; /*0x1022b362*/
if ( a1 == -1 || v1 > 2 ) /*0x1022b377*/
{
CWnd::UnlockRenderTarget(this: v2); /*0x1022b3c6*/
return -2; /*0x1022b3cb*/
}
else
{
v4 = &dword_10790468[12 * v1]; /*0x1022b389*/
if ( *v4 != 4 ) /*0x1022b38f*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v2); /*0x1022b364*/
return -8; /*0x1022b36f*/
}
v6 = sub_1023B6B0(a1: dword_10697F20[v1]); /*0x1022b3ad*/
if ( v6 >= 0 ) /*0x1022b3b4*/
*v4 = 3; /*0x1022b3b6*/
CWnd::UnlockRenderTarget(this: v5); /*0x1022b3bc*/
return v6; /*0x1022b3c2*/
}
}
