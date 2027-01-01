// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1022B8B0
// address: 0x1022b8b0
// end: 0x1022b934
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1022B8B0(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // esi

sub_10027E70(); /*0x1022b8b6*/
if ( byte_1078FF78 == 0 ) /*0x1022b8c2*/
goto LABEL_2; /*0x1022b8c2*/
if ( a1 != 0 ) /*0x1022b8d2*/
{
CWnd::UnlockRenderTarget(this: v1); /*0x1022b928*/
return -2; /*0x1022b92d*/
}
else
{
if ( dword_10790640[1] != 3 ) /*0x1022b8eb*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x1022b8c4*/
return -8; /*0x1022b8cf*/
}
dword_10790640[1] = 4; /*0x1022b904*/
v4 = sub_1023B690(a1: 1280); /*0x1022b90f*/
if ( v4 < 0 ) /*0x1022b916*/
dword_10790640[1] = 3; /*0x1022b918*/
CWnd::UnlockRenderTarget(this: v3); /*0x1022b91e*/
return v4; /*0x1022b924*/
}
}
