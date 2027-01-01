// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100122E0
// address: 0x100122e0
// end: 0x100123ab
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100122E0(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx

sub_10027E70(); /*0x100122e3*/
if ( byte_10767140 == 0 ) /*0x100122ef*/
goto LABEL_2; /*0x100122ef*/
v1 = dword_10767144; /*0x100122ff*/
if ( dword_10767144 == (CWnd *)2 ) /*0x1001230c*/
{
if ( a1 == 1 ) /*0x10012321*/
{
if ( dword_107674D0 != 2 ) /*0x10012334*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x100122f1*/
return -8; /*0x100122fe*/
}
sub_10023640(a1: 512, a2: 0); /*0x10012365*/
sub_10023610(a1: 512, a2: 52, a3: dword_107674E0, a4: 0); /*0x1001237d*/
dword_107674D0 = 3; /*0x10012385*/
CWnd::UnlockRenderTarget(this: v3); /*0x1001238f*/
return 0; /*0x10012395*/
}
else
{
CWnd::UnlockRenderTarget(this: (CWnd *)2); /*0x1001239c*/
return -2; /*0x100123a1*/
}
}
else
{
CWnd::UnlockRenderTarget(this: dword_10767144); /*0x1001230e*/
return -1; /*0x10012313*/
}
}
