// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10156310
// address: 0x10156310
// end: 0x101563f0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10156310(int a1, __int16 a2, CWnd *a3)
{
CWnd *v3; // ecx
CWnd *v5; // ecx
int v6; // edi
_DWORD v7[7]; // [esp+0h] [ebp-1Ch] BYREF

sub_10027E70(); /*0x10156313*/
if ( byte_1077F9C8 == 0 ) /*0x1015631f*/
goto LABEL_2; /*0x1015631f*/
if ( a1 == 1 ) /*0x10156335*/
{
if ( dword_1077FD98 != 1 ) /*0x10156352*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v3); /*0x10156321*/
return -8; /*0x1015632e*/
}
v7[2] = dword_1077FDA0; /*0x1015637a*/
v7[0] = a2 & 0xFF00; /*0x10156383*/
v7[1] = 8; /*0x1015638f*/
v7[3] = dword_1077FDA4; /*0x10156397*/
v7[4] = sub_10155690; /*0x1015639b*/
v7[5] = 0; /*0x101563a3*/
v7[6] = 0; /*0x101563ab*/
v6 = sub_10164210(a1: 768, a2: (int)v7); /*0x101563b8*/
if ( v6 >= 0 ) /*0x101563bf*/
{
v5 = a3; /*0x101563c1*/
off_1077FD9C = (int (*)())a3; /*0x101563c5*/
dword_1077FD98 = 2; /*0x101563cb*/
}
CWnd::UnlockRenderTarget(this: v5); /*0x101563d5*/
return v6; /*0x101563da*/
}
else
{
CWnd::UnlockRenderTarget(this: v3); /*0x101563e2*/
return -2; /*0x101563e7*/
}
}
