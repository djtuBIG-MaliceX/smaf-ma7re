// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023C380
// address: 0x1023c380
// end: 0x1023c4ef
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1023C380(int a1, int a2, unsigned int a3)
{
unsigned int v3; // edi
int v4; // esi
CWnd *v5; // ecx

if ( a2 == 0 ) /*0x1023c389*/
return -2; /*0x1023c389*/
if ( a3 == 0 ) /*0x1023c395*/
return -2; /*0x1023c395*/
v3 = a3 / 6; /*0x1023c3a6*/
if ( a3 % 6 != 0 || a3 / 6 + a1 > 0x300 ) /*0x1023c3bb*/
return -2; /*0x1023c4e8*/
sub_1023B7D0(); /*0x1023c3c1*/
sub_100DF850(); /*0x1023c3ca*/
sub_1021E9D0(); /*0x1023c3d1*/
sub_100DF850(); /*0x1023c3dc*/
sub_100DF850(); /*0x1023c3e5*/
sub_100DF850(); /*0x1023c3f7*/
sub_100DF850(); /*0x1023c400*/
sub_100DF850(); /*0x1023c408*/
if ( v3 != 0 ) /*0x1023c412*/
{
v4 = a2 + 2; /*0x1023c418*/
do /*0x1023c4ad*/
{
sub_100DF850(); /*0x1023c424*/
sub_100DF850(); /*0x1023c431*/
sub_100DF850(); /*0x1023c43a*/
sub_100DF850(); /*0x1023c447*/
sub_100DF850(); /*0x1023c450*/
sub_100DF850(); /*0x1023c45c*/
sub_100DF850(); /*0x1023c465*/
sub_100DF850(); /*0x1023c472*/
sub_100DF850(); /*0x1023c47e*/
sub_100DF850(); /*0x1023c48b*/
sub_100DF850(); /*0x1023c494*/
sub_100DF850(); /*0x1023c4a1*/
v4 += 6; /*0x1023c4a9*/
--v3; /*0x1023c4ac*/
}
while ( v3 != 0 ); /*0x1023c4ad*/
}
sub_1014AC10(); /*0x1023c4b3*/
v5 = (CWnd *)dword_10A909CC; /*0x1023c4b8*/
if ( *(_DWORD *)dword_10A909CC != 0 ) /*0x1023c4c2*/
--*(_DWORD *)dword_10A909CC; /*0x1023c4c5*/
if ( *(_DWORD *)v5 == 0 ) /*0x1023c4ca*/
sub_100DF850(); /*0x1023c4d3*/
CWnd::UnlockRenderTarget(this: v5); /*0x1023c4db*/
return 0; /*0x1023c4e0*/
}
