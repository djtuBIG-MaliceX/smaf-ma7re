// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EDD70
// address: 0x100edd70
// end: 0x100eddeb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100EDD70(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // esi

sub_10027E70(); /*0x100edd70*/
if ( byte_107776F0 == 0 ) /*0x100edd7c*/
goto LABEL_2; /*0x100edd7c*/
if ( a1 == 1 ) /*0x100edd8f*/
{
if ( dword_10777F38 != 2 ) /*0x100edda2*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x100edd7e*/
return -8; /*0x100edd88*/
}
v4 = sub_100FD0B0(a1: 1792, a2: 0); /*0x100eddc2*/
if ( v4 >= 0 ) /*0x100eddc9*/
dword_10777F38 = 3; /*0x100eddcb*/
CWnd::UnlockRenderTarget(this: v3); /*0x100eddd6*/
return v4; /*0x100edddb*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x100edde0*/
return -2; /*0x100edde5*/
}
}
