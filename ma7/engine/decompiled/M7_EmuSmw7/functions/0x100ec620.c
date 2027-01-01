// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EC620
// address: 0x100ec620
// end: 0x100ec699
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100EC620(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // esi

sub_10027E70(); /*0x100ec620*/
if ( byte_107776F0 == 0 ) /*0x100ec62c*/
goto LABEL_2; /*0x100ec62c*/
if ( a1 == 1 ) /*0x100ec63f*/
{
if ( dword_10777AC0 != 4 ) /*0x100ec652*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x100ec62e*/
return -8; /*0x100ec638*/
}
v4 = sub_100FD100(a1: 768); /*0x100ec670*/
if ( v4 >= 0 ) /*0x100ec677*/
dword_10777AC0 = 3; /*0x100ec679*/
CWnd::UnlockRenderTarget(this: v3); /*0x100ec684*/
return v4; /*0x100ec689*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x100ec68e*/
return -2; /*0x100ec693*/
}
}
