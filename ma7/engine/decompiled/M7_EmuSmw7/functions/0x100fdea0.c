// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100FDEA0
// address: 0x100fdea0
// end: 0x100fdf1d
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_100FDEA0(int a1, char a2)
{
CWnd **v2; // eax
CWnd *v3; // ecx
CWnd *v4; // ecx

sub_1014AC10(); /*0x100fdea0*/
v2 = (CWnd **)dword_109B5BDC; /*0x100fdea5*/
if ( *(_DWORD *)dword_109B5BDC == 0 ) /*0x100fdead*/
{
sub_100DF850(); /*0x100fdeb3*/
v2 = (CWnd **)dword_109B5BDC; /*0x100fdeb8*/
}
v3 = (CWnd *)((char *)*v2 + 1); /*0x100fdec3*/
*v2 = v3; /*0x100fdec5*/
CWnd::UnlockRenderTarget(this: v3); /*0x100fdec7*/
sub_100DF8F0(a1, a2); /*0x100fded6*/
sub_100DF850(); /*0x100fdede*/
sub_100DF850(); /*0x100fdee6*/
sub_1014AC10(); /*0x100fdeee*/
v4 = (CWnd *)dword_109B5BDC; /*0x100fdef3*/
if ( *(_DWORD *)dword_109B5BDC != 0 ) /*0x100fdeff*/
--*(_DWORD *)dword_109B5BDC; /*0x100fdf02*/
if ( *(_DWORD *)v4 == 0 ) /*0x100fdf07*/
sub_100DF850(); /*0x100fdf10*/
CWnd::UnlockRenderTarget(this: v4); /*0x100fdf18*/
}
