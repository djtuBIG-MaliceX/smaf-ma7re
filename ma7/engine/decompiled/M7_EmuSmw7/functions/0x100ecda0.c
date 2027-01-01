// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100ECDA0
// address: 0x100ecda0
// end: 0x100ece37
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100ECDA0(int a1)
{
int v1; // ebp
int v2; // edi
CWnd *v3; // ecx
CWnd *v5; // ecx
int v6; // edi
int v7; // [esp-8h] [ebp-18h]

v1 = dword_10777AE0[11 * a1]; /*0x100ecdac*/
v2 = dword_10777ADC[11 * a1]; /*0x100ecdb3*/
sub_10027E70(); /*0x100ecdb9*/
if ( byte_107776F0 == 0 ) /*0x100ecdc5*/
goto LABEL_5; /*0x100ecdc5*/
if ( a1 <= 0 || a1 > 5 ) /*0x100ecdce*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x100ece28*/
return -2; /*0x100ece30*/
}
else
{
if ( dword_10777AE4[11 * a1] != 3 ) /*0x100ecddd*/
{
LABEL_5:
CWnd::UnlockRenderTarget(this: v3); /*0x100ecddf*/
return -8; /*0x100ecded*/
}
v7 = dword_104305F0[4 * v2 + v2 + v1]; /*0x100ecdfd*/
dword_10777AE4[11 * a1] = 4; /*0x100ecdfe*/
v6 = sub_100FD0E0(a1: v7); /*0x100ece0d*/
if ( v6 < 0 ) /*0x100ece14*/
dword_10777AE4[11 * a1] = 3; /*0x100ece16*/
CWnd::UnlockRenderTarget(this: v5); /*0x100ece1c*/
return v6; /*0x100ece21*/
}
}
