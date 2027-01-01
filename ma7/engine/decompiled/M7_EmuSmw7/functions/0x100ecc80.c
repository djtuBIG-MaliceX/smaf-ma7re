// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100ECC80
// address: 0x100ecc80
// end: 0x100ecd07
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100ECC80(int a1)
{
int v1; // ebp
int v2; // edi
CWnd *v3; // ecx
CWnd *v5; // ecx

v1 = dword_10777AE0[11 * a1]; /*0x100ecc8c*/
v2 = dword_10777ADC[11 * a1]; /*0x100ecc93*/
sub_10027E70(); /*0x100ecc99*/
if ( byte_107776F0 == 0 ) /*0x100ecca5*/
goto LABEL_5; /*0x100ecca5*/
if ( a1 <= 0 || a1 > 5 ) /*0x100eccae*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x100eccf8*/
return -2; /*0x100ecd00*/
}
else
{
if ( dword_10777AE4[11 * a1] != 2 ) /*0x100eccb7*/
{
LABEL_5:
CWnd::UnlockRenderTarget(this: v3); /*0x100eccb9*/
return -8; /*0x100eccc7*/
}
sub_100FD0B0(a1: dword_104305F0[4 * v2 + v2 + v1], a2: 0); /*0x100eccda*/
dword_10777AE4[11 * a1] = 3; /*0x100ecce2*/
CWnd::UnlockRenderTarget(this: v5); /*0x100eccec*/
return 0; /*0x100eccf4*/
}
}
