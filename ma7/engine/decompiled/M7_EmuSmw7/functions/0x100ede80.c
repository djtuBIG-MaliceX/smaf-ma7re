// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EDE80
// address: 0x100ede80
// end: 0x100edef9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100EDE80(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // esi

sub_10027E70(); /*0x100ede80*/
if ( byte_107776F0 == 0 ) /*0x100ede8c*/
goto LABEL_2; /*0x100ede8c*/
if ( a1 == 1 ) /*0x100ede9f*/
{
if ( dword_10777F38 != 4 ) /*0x100edeb2*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x100ede8e*/
return -8; /*0x100ede98*/
}
v4 = sub_100FD100(a1: 1792); /*0x100eded0*/
if ( v4 >= 0 ) /*0x100eded7*/
dword_10777F38 = 3; /*0x100eded9*/
CWnd::UnlockRenderTarget(this: v3); /*0x100edee4*/
return v4; /*0x100edee9*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x100edeee*/
return -2; /*0x100edef3*/
}
}
