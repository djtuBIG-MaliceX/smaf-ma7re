// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1022A720
// address: 0x1022a720
// end: 0x1022a826
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1022A720(CWnd *a1, unsigned int a2, char a3)
{
int v3; // esi
CWnd *v4; // ecx
int v6; // eax
int v7; // eax

v3 = 0; /*0x1022a721*/
sub_10027E70(); /*0x1022a723*/
if ( byte_1078FF78 == 0 ) /*0x1022a72f*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x1022a731*/
return -8; /*0x1022a73c*/
}
if ( a3 != 0 || (v4 = a1, a1 == nullptr) || a2 < 0x800 ) /*0x1022a757*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x1022a759*/
return -2; /*0x1022a764*/
}
if ( HIBYTE(dword_1078FF98) + (unsigned int)HIBYTE(word_1078FF9C) >= 5 ) /*0x1022a779*/
goto LABEL_8; /*0x1022a779*/
v6 = 0; /*0x1022a78e*/
if ( dword_1079038C == 0 ) /*0x1022a792*/
{
v3 = 1; /*0x1022a794*/
v6 = 1; /*0x1022a799*/
}
if ( dword_107903B8 == 0 && v6 == 0 ) /*0x1022a7a7*/
{
v3 = 2; /*0x1022a7a9*/
v6 = 1; /*0x1022a7ae*/
}
if ( dword_107903E4 == 0 && v6 == 0 ) /*0x1022a7bf*/
{
v3 = 3; /*0x1022a7c1*/
v6 = 1; /*0x1022a7c6*/
}
if ( dword_10790410 == 0 && v6 == 0 ) /*0x1022a7d7*/
{
v3 = 4; /*0x1022a7d9*/
v6 = 1; /*0x1022a7de*/
}
if ( dword_1079043C != 0 || v6 != 0 ) /*0x1022a7ef*/
{
if ( v6 != 1 ) /*0x1022a7fb*/
{
LABEL_8:
CWnd::UnlockRenderTarget(this: a1); /*0x1022a77b*/
return -3; /*0x1022a787*/
}
}
else
{
v3 = 5; /*0x1022a7f1*/
}
v7 = 11 * v3; /*0x1022a803*/
dword_10790368[v7] = (int)a1; /*0x1022a806*/
dword_1079036C[v7] = a2; /*0x1022a80c*/
dword_10790360[v7] = 1; /*0x1022a812*/
CWnd::UnlockRenderTarget(this: a1); /*0x1022a81c*/
return v3; /*0x1022a73b*/
}
