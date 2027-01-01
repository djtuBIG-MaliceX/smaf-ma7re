// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1022B240
// address: 0x1022b240
// end: 0x1022b2be
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1022B240(int a1)
{
unsigned int v1; // esi
CWnd *v2; // ecx
CWnd *v4; // ecx

v1 = a1 + 1; /*0x1022b245*/
sub_10027E70(); /*0x1022b246*/
if ( byte_1078FF78 == 0 ) /*0x1022b252*/
goto LABEL_2; /*0x1022b252*/
if ( a1 == -1 || v1 > 2 ) /*0x1022b267*/
{
CWnd::UnlockRenderTarget(this: v2); /*0x1022b2b2*/
return -2; /*0x1022b2b7*/
}
else
{
if ( dword_10790468[12 * v1] != 2 ) /*0x1022b27f*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v2); /*0x1022b254*/
return -8; /*0x1022b25f*/
}
sub_1023B660(a1: dword_10697F20[v1], a2: 0); /*0x1022b29a*/
dword_10790468[12 * v1] = 3; /*0x1022b2a2*/
CWnd::UnlockRenderTarget(this: v4); /*0x1022b2a8*/
return 0; /*0x1022b2ae*/
}
}
