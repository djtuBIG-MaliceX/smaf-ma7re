// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10013490
// address: 0x10013490
// end: 0x10013579
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10013490(int a1)
{
unsigned int v1; // edi
CWnd *v2; // ecx
CWnd *v4; // ecx
int v5; // ebp

v1 = a1 + 1; /*0x10013496*/
sub_10027E70(); /*0x10013497*/
if ( byte_10767140 == 0 ) /*0x100134a5*/
goto LABEL_2; /*0x100134a5*/
if ( a1 == -1 || v1 > 2 ) /*0x100134bf*/
{
CWnd::UnlockRenderTarget(this: v2); /*0x1001356c*/
return -2; /*0x10013572*/
}
else
{
if ( dword_1076763C[12 * v1] == 0 ) /*0x100134d2*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v2); /*0x100134a7*/
return -8; /*0x100134b3*/
}
sub_10023690(a1: dword_10295920[v1]); /*0x100134ec*/
v5 = sub_100235F0(a1: dword_10295920[v1]); /*0x100134ff*/
if ( v5 >= 0 ) /*0x10013506*/
{
v5 = sub_10023550(a1: dword_10295920[v1]); /*0x10013516*/
if ( v5 >= 0 ) /*0x1001351d*/
{
--BYTE1(dword_10767160); /*0x1001351f*/
dword_107671CC[v1] = 0; /*0x10013525*/
*(&off_10767640 + 12 * v1) = sub_100E40C0; /*0x1001352c*/
dword_1076763C[12 * v1] = 0; /*0x10013536*/
dword_10767644[12 * v1] = 0; /*0x1001353c*/
dword_10767648[12 * v1] = 0; /*0x10013542*/
dword_1076764C[12 * v1] = 0; /*0x10013548*/
dword_10767650[12 * v1] = 0; /*0x1001354e*/
dword_1076765C[12 * v1] = 0; /*0x10013554*/
dword_10767660[12 * v1] = 0; /*0x1001355a*/
}
}
CWnd::UnlockRenderTarget(this: v4); /*0x10013560*/
return v5; /*0x10013565*/
}
}
