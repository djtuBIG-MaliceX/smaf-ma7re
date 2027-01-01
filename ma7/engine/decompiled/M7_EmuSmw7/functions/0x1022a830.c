// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1022A830
// address: 0x1022a830
// end: 0x1022a8a3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1022A830(int a1)
{
sub_10027E70(); /*0x1022a830*/
if ( byte_1078FF78 == 0 ) /*0x1022a83e*/
goto LABEL_5; /*0x1022a83e*/
if ( a1 <= 0 || a1 > 5 ) /*0x1022a84b*/
{
CWnd::UnlockRenderTarget(this: nullptr); /*0x1022a898*/
return -2; /*0x1022a89d*/
}
else
{
if ( dword_10790360[11 * a1] != 1 ) /*0x1022a857*/
{
LABEL_5:
CWnd::UnlockRenderTarget(this: nullptr); /*0x1022a859*/
return -8; /*0x1022a863*/
}
dword_10790368[11 * a1] = 0; /*0x1022a864*/
dword_1079036C[11 * a1] = 0; /*0x1022a86a*/
dword_10790360[11 * a1] = 0; /*0x1022a870*/
dword_10790370[11 * a1] = 2; /*0x1022a876*/
dword_10790374[11 * a1] = 0; /*0x1022a880*/
dword_10790378[11 * a1] = 8000; /*0x1022a886*/
CWnd::UnlockRenderTarget(this: nullptr); /*0x1022a890*/
return 0; /*0x1022a895*/
}
}
