// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EC590
// address: 0x100ec590
// end: 0x100ec614
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100EC590(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // edi

sub_10027E70(); /*0x100ec590*/
if ( byte_107776F0 == 0 ) /*0x100ec59c*/
goto LABEL_2; /*0x100ec59c*/
if ( a1 == 1 ) /*0x100ec5af*/
{
if ( dword_10777AC0 != 3 ) /*0x100ec5c2*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x100ec59e*/
return -8; /*0x100ec5a8*/
}
dword_10777AC0 = 4; /*0x100ec5db*/
v4 = sub_100FD0E0(a1: 768); /*0x100ec5eb*/
if ( v4 < 0 ) /*0x100ec5f2*/
dword_10777AC0 = 3; /*0x100ec5f4*/
CWnd::UnlockRenderTarget(this: v3); /*0x100ec5ff*/
return v4; /*0x100ec604*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x100ec609*/
return -2; /*0x100ec60e*/
}
}
