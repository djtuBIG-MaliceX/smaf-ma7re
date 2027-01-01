// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1022A570
// address: 0x1022a570
// end: 0x1022a60a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1022A570(int a1, int a2)
{
int v3; // esi
CWnd *v4; // ecx

sub_10027E70(); /*0x1022a573*/
if ( byte_1078FF78 == 0 ) /*0x1022a581*/
goto LABEL_2; /*0x1022a581*/
if ( a1 != 1 ) /*0x1022a597*/
goto LABEL_7; /*0x1022a597*/
if ( dword_1079033C != 3 ) /*0x1022a5aa*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: nullptr); /*0x1022a583*/
return -8; /*0x1022a590*/
}
if ( a2 != 0 ) /*0x1022a5bf*/
{
LABEL_7:
CWnd::UnlockRenderTarget(this: nullptr); /*0x1022a5fc*/
return -2; /*0x1022a601*/
}
else
{
v3 = sub_1023B660(a1: 768, a2: 0); /*0x1022a5ee*/
CWnd::UnlockRenderTarget(this: v4); /*0x1022a5f0*/
return v3; /*0x1022a5f5*/
}
}
