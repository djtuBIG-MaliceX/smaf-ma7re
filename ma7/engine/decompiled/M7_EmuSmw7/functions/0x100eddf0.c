// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EDDF0
// address: 0x100eddf0
// end: 0x100ede74
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100EDDF0(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // edi

sub_10027E70(); /*0x100eddf0*/
if ( byte_107776F0 == 0 ) /*0x100eddfc*/
goto LABEL_2; /*0x100eddfc*/
if ( a1 == 1 ) /*0x100ede0f*/
{
if ( dword_10777F38 != 3 ) /*0x100ede22*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x100eddfe*/
return -8; /*0x100ede08*/
}
dword_10777F38 = 4; /*0x100ede3b*/
v4 = sub_100FD0E0(a1: 1792); /*0x100ede4b*/
if ( v4 < 0 ) /*0x100ede52*/
dword_10777F38 = 3; /*0x100ede54*/
CWnd::UnlockRenderTarget(this: v3); /*0x100ede5f*/
return v4; /*0x100ede64*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x100ede69*/
return -2; /*0x100ede6e*/
}
}
