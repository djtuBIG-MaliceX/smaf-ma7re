// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100FEB90
// address: 0x100feb90
// end: 0x100fec91
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100FEB90(int a1, int a2, unsigned int a3)
{
unsigned int v3; // edi
unsigned int i; // esi
CWnd *v5; // ecx

if ( a2 == 0 ) /*0x100feb99*/
return -2; /*0x100feb99*/
if ( a3 == 0 ) /*0x100feba5*/
return -2; /*0x100feba5*/
if ( (a3 & 1) != 0 ) /*0x100febad*/
return -2; /*0x100febad*/
v3 = a3 >> 1; /*0x100febb9*/
if ( (a3 >> 1) + a1 > 0x300 ) /*0x100febc3*/
return -2; /*0x100fec8a*/
sub_100FDE70(); /*0x100febc9*/
sub_100DF850(); /*0x100febd2*/
sub_1021E9D0(a1: 2); /*0x100febd9*/
sub_100DF850(); /*0x100febe4*/
sub_100DF850(); /*0x100febed*/
sub_100DF850(); /*0x100fec00*/
sub_100DF850(); /*0x100fec09*/
sub_100DF850(); /*0x100fec11*/
for ( i = 0; i < v3; ++i ) /*0x100fec1d*/
{
sub_100DF850(); /*0x100fec24*/
sub_100DF850(); /*0x100fec31*/
sub_100DF850(); /*0x100fec3a*/
sub_100DF850(); /*0x100fec48*/
}
sub_1014AC10(); /*0x100fec55*/
v5 = (CWnd *)dword_109B5BDC; /*0x100fec5a*/
if ( *(_DWORD *)dword_109B5BDC != 0 ) /*0x100fec64*/
--*(_DWORD *)dword_109B5BDC; /*0x100fec67*/
if ( *(_DWORD *)v5 == 0 ) /*0x100fec6c*/
sub_100DF850(); /*0x100fec75*/
CWnd::UnlockRenderTarget(this: v5); /*0x100fec7d*/
return 0; /*0x100fec82*/
}
