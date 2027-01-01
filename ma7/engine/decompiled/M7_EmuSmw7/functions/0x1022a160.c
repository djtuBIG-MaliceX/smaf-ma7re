// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1022A160
// address: 0x1022a160
// end: 0x1022a1f9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1022A160(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // ebp

sub_10027E70(); /*0x1022a161*/
if ( byte_1078FF78 == 0 ) /*0x1022a16f*/
goto LABEL_2; /*0x1022a16f*/
if ( a1 == 1 ) /*0x1022a184*/
{
if ( dword_1079033C != 1 ) /*0x1022a199*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x1022a171*/
return -8; /*0x1022a17c*/
}
v4 = sub_1023B570(a1: 768); /*0x1022a1b8*/
if ( v4 >= 0 ) /*0x1022a1bf*/
{
dword_10790344 = 0; /*0x1022a1c1*/
dword_10790348 = 0; /*0x1022a1c7*/
LOBYTE(dword_1078FF98) = dword_1078FF98 - 1; /*0x1022a1cd*/
unk_1078FFF4 = 0; /*0x1022a1d3*/
dword_1079033C = 0; /*0x1022a1da*/
}
CWnd::UnlockRenderTarget(this: v3); /*0x1022a1e0*/
return v4; /*0x1022a1e5*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x1022a1ec*/
return -2; /*0x1022a1f2*/
}
}
