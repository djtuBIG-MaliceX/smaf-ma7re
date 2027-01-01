// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100FEA20
// address: 0x100fea20
// end: 0x100feb8f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100FEA20(int a1, int a2, unsigned int a3)
{
unsigned int v3; // edi
int v4; // esi
CWnd *v5; // ecx

if ( a2 == 0 ) /*0x100fea29*/
return -2; /*0x100fea29*/
if ( a3 == 0 ) /*0x100fea35*/
return -2; /*0x100fea35*/
v3 = a3 / 6; /*0x100fea46*/
if ( a3 % 6 != 0 || a3 / 6 + a1 > 0x300 ) /*0x100fea5b*/
return -2; /*0x100feb88*/
sub_100FDE70(); /*0x100fea61*/
sub_100DF850(); /*0x100fea6a*/
sub_1021E9D0(a1: 2); /*0x100fea71*/
sub_100DF850(); /*0x100fea7c*/
sub_100DF850(); /*0x100fea85*/
sub_100DF850(); /*0x100fea97*/
sub_100DF850(); /*0x100feaa0*/
sub_100DF850(); /*0x100feaa8*/
if ( v3 != 0 ) /*0x100feab2*/
{
v4 = a2 + 2; /*0x100feab8*/
do /*0x100feb4d*/
{
sub_100DF850(); /*0x100feac4*/
sub_100DF850(); /*0x100fead1*/
sub_100DF850(); /*0x100feada*/
sub_100DF850(); /*0x100feae7*/
sub_100DF850(); /*0x100feaf0*/
sub_100DF850(); /*0x100feafc*/
sub_100DF850(); /*0x100feb05*/
sub_100DF850(); /*0x100feb12*/
sub_100DF850(); /*0x100feb1e*/
sub_100DF850(); /*0x100feb2b*/
sub_100DF850(); /*0x100feb34*/
sub_100DF850(); /*0x100feb41*/
v4 += 6; /*0x100feb49*/
--v3; /*0x100feb4c*/
}
while ( v3 != 0 ); /*0x100feb4d*/
}
sub_1014AC10(); /*0x100feb53*/
v5 = (CWnd *)dword_109B5BDC; /*0x100feb58*/
if ( *(_DWORD *)dword_109B5BDC != 0 ) /*0x100feb62*/
--*(_DWORD *)dword_109B5BDC; /*0x100feb65*/
if ( *(_DWORD *)v5 == 0 ) /*0x100feb6a*/
sub_100DF850(); /*0x100feb73*/
CWnd::UnlockRenderTarget(this: v5); /*0x100feb7b*/
return 0; /*0x100feb80*/
}
