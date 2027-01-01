// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10154EB0
// address: 0x10154eb0
// end: 0x10154f34
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10154EB0(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // esi

sub_10027E70(); /*0x10154eb6*/
if ( byte_1077F9C8 == 0 ) /*0x10154ec2*/
goto LABEL_2; /*0x10154ec2*/
if ( a1 != 0 ) /*0x10154ed2*/
{
CWnd::UnlockRenderTarget(this: v1); /*0x10154f28*/
return -2; /*0x10154f2d*/
}
else
{
if ( dword_1078009C[1] != 3 ) /*0x10154eeb*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x10154ec4*/
return -8; /*0x10154ecf*/
}
dword_1078009C[1] = 4; /*0x10154f04*/
v4 = sub_101642C0(a1: 1280); /*0x10154f0f*/
if ( v4 < 0 ) /*0x10154f16*/
dword_1078009C[1] = 3; /*0x10154f18*/
CWnd::UnlockRenderTarget(this: v3); /*0x10154f1e*/
return v4; /*0x10154f24*/
}
}
