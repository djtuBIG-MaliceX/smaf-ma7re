// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10013E80
// address: 0x10013e80
// end: 0x10013efe
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10013E80(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // esi

sub_10027E70(); /*0x10013e86*/
if ( byte_10767140 == 0 ) /*0x10013e92*/
goto LABEL_2; /*0x10013e92*/
if ( a1 != 0 ) /*0x10013ea2*/
{
CWnd::UnlockRenderTarget(this: v1); /*0x10013ef2*/
return -2; /*0x10013ef7*/
}
else
{
if ( dword_10767814[1] != 4 ) /*0x10013ebb*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x10013e94*/
return -8; /*0x10013e9f*/
}
v4 = sub_10023690(a1: 1280); /*0x10013ed9*/
if ( v4 >= 0 ) /*0x10013ee0*/
dword_10767814[1] = 3; /*0x10013ee2*/
CWnd::UnlockRenderTarget(this: v3); /*0x10013ee8*/
return v4; /*0x10013eee*/
}
}
