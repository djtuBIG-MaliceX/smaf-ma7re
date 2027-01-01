// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EBD20
// address: 0x100ebd20
// end: 0x100ebdeb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100EBD20(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx

sub_10027E70(); /*0x100ebd23*/
if ( byte_107776F0 == 0 ) /*0x100ebd2f*/
goto LABEL_2; /*0x100ebd2f*/
v1 = dword_107776F4; /*0x100ebd3f*/
if ( dword_107776F4 == (CWnd *)2 ) /*0x100ebd4c*/
{
if ( a1 == 1 ) /*0x100ebd61*/
{
if ( dword_10777A80 != 2 ) /*0x100ebd74*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x100ebd31*/
return -8; /*0x100ebd3e*/
}
sub_100FD0B0(a1: 512, a2: 0); /*0x100ebda5*/
sub_100FD080(a1: 512, a2: 52, a3: dword_10777A90, a4: 0); /*0x100ebdbd*/
dword_10777A80 = 3; /*0x100ebdc5*/
CWnd::UnlockRenderTarget(this: v3); /*0x100ebdcf*/
return 0; /*0x100ebdd5*/
}
else
{
CWnd::UnlockRenderTarget(this: (CWnd *)2); /*0x100ebddc*/
return -2; /*0x100ebde1*/
}
}
else
{
CWnd::UnlockRenderTarget(this: dword_107776F4); /*0x100ebd4e*/
return -1; /*0x100ebd53*/
}
}
