// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100ECE40
// address: 0x100ece40
// end: 0x100ececb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100ECE40(int a1)
{
int v1; // ebp
int v2; // edi
CWnd *v3; // ecx
CWnd *v5; // ecx
int v6; // edi

v1 = dword_10777AE0[11 * a1]; /*0x100ece4c*/
v2 = dword_10777ADC[11 * a1]; /*0x100ece53*/
sub_10027E70(); /*0x100ece59*/
if ( byte_107776F0 == 0 ) /*0x100ece65*/
goto LABEL_5; /*0x100ece65*/
if ( a1 <= 0 || a1 > 5 ) /*0x100ece6e*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x100ecebc*/
return -2; /*0x100ecec4*/
}
else
{
if ( dword_10777AE4[11 * a1] != 4 ) /*0x100ece77*/
{
LABEL_5:
CWnd::UnlockRenderTarget(this: v3); /*0x100ece79*/
return -8; /*0x100ece87*/
}
v6 = sub_100FD100(a1: dword_104305F0[4 * v2 + v2 + v1]); /*0x100ece9d*/
if ( v6 >= 0 ) /*0x100ecea4*/
dword_10777AE4[11 * a1] = 3; /*0x100ecea6*/
CWnd::UnlockRenderTarget(this: v5); /*0x100eceb0*/
return v6; /*0x100eceb5*/
}
}
