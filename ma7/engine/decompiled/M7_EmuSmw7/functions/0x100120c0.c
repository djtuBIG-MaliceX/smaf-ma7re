// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100120C0
// address: 0x100120c0
// end: 0x10012170
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100120C0(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // edi

sub_10027E70(); /*0x100120c0*/
if ( byte_10767140 == 0 ) /*0x100120cc*/
goto LABEL_2; /*0x100120cc*/
if ( dword_10767144 == (CWnd *)2 ) /*0x100120e0*/
{
if ( a1 == 1 ) /*0x100120f2*/
{
if ( dword_107674D0 <= 1 ) /*0x10012106*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x100120ce*/
return -8; /*0x100120d8*/
}
sub_10023690(a1: 512); /*0x1001211f*/
v4 = sub_100235F0(a1: 512); /*0x10012133*/
if ( v4 >= 0 ) /*0x1001213a*/
{
off_107674D4 = sub_100E40C0; /*0x1001213c*/
dword_107674D0 = 1; /*0x10012146*/
dword_107674E0 = 0; /*0x10012150*/
}
CWnd::UnlockRenderTarget(this: v3); /*0x1001215a*/
return v4; /*0x10012160*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x10012164*/
return -2; /*0x10012169*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x100120e2*/
return -1; /*0x100120e7*/
}
}
