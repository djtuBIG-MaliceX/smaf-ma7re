// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1022BF00
// address: 0x1022bf00
// end: 0x1022bf79
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1022BF00(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // esi

sub_10027E70(); /*0x1022bf00*/
if ( byte_1078FF78 == 0 ) /*0x1022bf0c*/
goto LABEL_2; /*0x1022bf0c*/
if ( a1 == 1 ) /*0x1022bf1f*/
{
if ( dword_107907B4 != 4 ) /*0x1022bf32*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x1022bf0e*/
return -8; /*0x1022bf18*/
}
v4 = sub_1023B6B0(a1: 1792); /*0x1022bf50*/
if ( v4 >= 0 ) /*0x1022bf57*/
dword_107907B4 = 3; /*0x1022bf59*/
CWnd::UnlockRenderTarget(this: v3); /*0x1022bf64*/
return v4; /*0x1022bf69*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x1022bf6e*/
return -2; /*0x1022bf73*/
}
}
