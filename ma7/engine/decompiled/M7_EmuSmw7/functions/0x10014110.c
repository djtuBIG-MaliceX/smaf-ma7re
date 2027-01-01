// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10014110
// address: 0x10014110
// end: 0x100141a5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10014110(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // esi

sub_10027E70(); /*0x10014110*/
if ( byte_10767140 == 0 ) /*0x1001411c*/
goto LABEL_2; /*0x1001411c*/
if ( a1 == 1 ) /*0x10014130*/
{
if ( dword_10767988 <= 1 ) /*0x10014145*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x1001411e*/
return -8; /*0x10014128*/
}
sub_10023690(a1: 1792); /*0x1001415e*/
v4 = sub_100235F0(a1: 1792); /*0x10014172*/
if ( v4 >= 0 ) /*0x10014179*/
{
off_1076798C = sub_100E40C0; /*0x1001417b*/
dword_10767988 = 1; /*0x10014185*/
}
CWnd::UnlockRenderTarget(this: v3); /*0x1001418f*/
return v4; /*0x10014195*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x10014199*/
return -2; /*0x1001419e*/
}
}
