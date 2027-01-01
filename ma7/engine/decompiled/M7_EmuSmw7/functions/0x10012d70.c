// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10012D70
// address: 0x10012d70
// end: 0x10012de3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10012D70(int a1)
{
sub_10027E70(); /*0x10012d70*/
if ( byte_10767140 == 0 ) /*0x10012d7e*/
goto LABEL_5; /*0x10012d7e*/
if ( a1 <= 0 || a1 > 5 ) /*0x10012d8b*/
{
CWnd::UnlockRenderTarget(this: nullptr); /*0x10012dd8*/
return -2; /*0x10012ddd*/
}
else
{
if ( dword_10767534[11 * a1] != 1 ) /*0x10012d97*/
{
LABEL_5:
CWnd::UnlockRenderTarget(this: nullptr); /*0x10012d99*/
return -8; /*0x10012da3*/
}
dword_1076753C[11 * a1] = 0; /*0x10012da4*/
dword_10767540[11 * a1] = 0; /*0x10012daa*/
dword_10767534[11 * a1] = 0; /*0x10012db0*/
dword_10767544[11 * a1] = 2; /*0x10012db6*/
dword_10767548[11 * a1] = 0; /*0x10012dc0*/
dword_1076754C[11 * a1] = 8000; /*0x10012dc6*/
CWnd::UnlockRenderTarget(this: nullptr); /*0x10012dd0*/
return 0; /*0x10012dd5*/
}
}
