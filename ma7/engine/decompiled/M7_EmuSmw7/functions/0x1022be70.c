// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1022BE70
// address: 0x1022be70
// end: 0x1022bef4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1022BE70(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // edi

sub_10027E70(); /*0x1022be70*/
if ( byte_1078FF78 == 0 ) /*0x1022be7c*/
goto LABEL_2; /*0x1022be7c*/
if ( a1 == 1 ) /*0x1022be8f*/
{
if ( dword_107907B4 != 3 ) /*0x1022bea2*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x1022be7e*/
return -8; /*0x1022be88*/
}
dword_107907B4 = 4; /*0x1022bebb*/
v4 = sub_1023B690(a1: 1792); /*0x1022becb*/
if ( v4 < 0 ) /*0x1022bed2*/
dword_107907B4 = 3; /*0x1022bed4*/
CWnd::UnlockRenderTarget(this: v3); /*0x1022bedf*/
return v4; /*0x1022bee4*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x1022bee9*/
return -2; /*0x1022beee*/
}
}
