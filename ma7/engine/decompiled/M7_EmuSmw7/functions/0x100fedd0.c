// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100FEDD0
// address: 0x100fedd0
// end: 0x100feeb4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100FEDD0(unsigned int a1, unsigned int a2)
{
int v2; // edi
CWnd *v3; // ecx

if ( a2 < a1 || a1 >= 0x300 || a2 >= 0x300 ) /*0x100fedf4*/
return -2; /*0x100feead*/
sub_100FDE70(); /*0x100fedfa*/
sub_100DF850(); /*0x100fee03*/
sub_1021E9D0(a1: 2); /*0x100fee0a*/
sub_100DF850(); /*0x100fee15*/
sub_100DF850(); /*0x100fee1e*/
sub_100DF850(); /*0x100fee30*/
sub_100DF850(); /*0x100fee39*/
sub_100DF850(); /*0x100fee41*/
if ( a1 <= a2 ) /*0x100fee4b*/
{
v2 = a2 - a1 + 1; /*0x100fee4f*/
do /*0x100fee78*/
{
sub_100DF850(); /*0x100fee54*/
sub_100DF850(); /*0x100fee5d*/
sub_100DF850(); /*0x100fee66*/
sub_100DF850(); /*0x100fee6f*/
--v2; /*0x100fee77*/
}
while ( v2 != 0 ); /*0x100fee78*/
}
sub_1014AC10(); /*0x100fee7a*/
v3 = (CWnd *)dword_109B5BDC; /*0x100fee7f*/
if ( *(_DWORD *)dword_109B5BDC != 0 ) /*0x100fee89*/
--*(_DWORD *)dword_109B5BDC; /*0x100fee8c*/
if ( *(_DWORD *)v3 == 0 ) /*0x100fee91*/
sub_100DF850(); /*0x100fee9a*/
CWnd::UnlockRenderTarget(this: v3); /*0x100feea2*/
return 0; /*0x100feea7*/
}
