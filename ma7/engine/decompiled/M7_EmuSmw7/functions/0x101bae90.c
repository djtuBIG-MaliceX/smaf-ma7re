// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101BAE90
// address: 0x101bae90
// end: 0x101baf03
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101BAE90(int a1)
{
sub_10027E70(); /*0x101bae90*/
if ( byte_10787CA0 == 0 ) /*0x101bae9e*/
goto LABEL_5; /*0x101bae9e*/
if ( a1 <= 0 || a1 > 5 ) /*0x101baeab*/
{
CWnd::UnlockRenderTarget(this: nullptr); /*0x101baef8*/
return -2; /*0x101baefd*/
}
else
{
if ( dword_10788094[11 * a1] != 1 ) /*0x101baeb7*/
{
LABEL_5:
CWnd::UnlockRenderTarget(this: nullptr); /*0x101baeb9*/
return -8; /*0x101baec3*/
}
dword_1078809C[11 * a1] = 0; /*0x101baec4*/
dword_107880A0[11 * a1] = 0; /*0x101baeca*/
dword_10788094[11 * a1] = 0; /*0x101baed0*/
dword_107880A4[11 * a1] = 2; /*0x101baed6*/
dword_107880A8[11 * a1] = 0; /*0x101baee0*/
dword_107880AC[11 * a1] = 8000; /*0x101baee6*/
CWnd::UnlockRenderTarget(this: nullptr); /*0x101baef0*/
return 0; /*0x101baef5*/
}
}
