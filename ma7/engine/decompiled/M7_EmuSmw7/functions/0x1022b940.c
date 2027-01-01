// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1022B940
// address: 0x1022b940
// end: 0x1022b9be
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1022B940(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // esi

sub_10027E70(); /*0x1022b946*/
if ( byte_1078FF78 == 0 ) /*0x1022b952*/
goto LABEL_2; /*0x1022b952*/
if ( a1 != 0 ) /*0x1022b962*/
{
CWnd::UnlockRenderTarget(this: v1); /*0x1022b9b2*/
return -2; /*0x1022b9b7*/
}
else
{
if ( dword_10790640[1] != 4 ) /*0x1022b97b*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x1022b954*/
return -8; /*0x1022b95f*/
}
v4 = sub_1023B6B0(a1: 1280); /*0x1022b999*/
if ( v4 >= 0 ) /*0x1022b9a0*/
dword_10790640[1] = 3; /*0x1022b9a2*/
CWnd::UnlockRenderTarget(this: v3); /*0x1022b9a8*/
return v4; /*0x1022b9ae*/
}
}
