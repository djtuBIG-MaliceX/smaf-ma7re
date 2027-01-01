// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100FEEC0
// address: 0x100feec0
// end: 0x100fef84
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100FEEC0()
{
CWnd *v0; // ecx
_DWORD *v1; // eax
int v2; // esi
CWnd *v3; // ecx

sub_1014AC10(); /*0x100feec0*/
v1 = (_DWORD *)dword_109B5BDC; /*0x100feec5*/
if ( *(_DWORD *)dword_109B5BDC == 0 ) /*0x100feecd*/
{
sub_100DF850(); /*0x100feed3*/
v1 = (_DWORD *)dword_109B5BDC; /*0x100feed8*/
}
++*v1; /*0x100feee4*/
CWnd::UnlockRenderTarget(this: v0); /*0x100feee6*/
sub_100DF850(); /*0x100feeef*/
sub_100DF850(); /*0x100fef00*/
sub_100DF850(); /*0x100fef09*/
sub_100DF850(); /*0x100fef16*/
sub_100DF850(); /*0x100fef1f*/
sub_100DF850(); /*0x100fef2c*/
sub_100DF850(); /*0x100fef35*/
sub_100DF850(); /*0x100fef3d*/
v2 = sub_1021EA70(a1: 32, a2: 2); /*0x100fef51*/
sub_1014AC10(); /*0x100fef53*/
v3 = (CWnd *)dword_109B5BDC; /*0x100fef58*/
if ( *(_DWORD *)dword_109B5BDC != 0 ) /*0x100fef62*/
--*(_DWORD *)dword_109B5BDC; /*0x100fef65*/
if ( *(_DWORD *)v3 == 0 ) /*0x100fef6a*/
sub_100DF850(); /*0x100fef73*/
CWnd::UnlockRenderTarget(this: v3); /*0x100fef7b*/
return v2; /*0x100fef83*/
}
