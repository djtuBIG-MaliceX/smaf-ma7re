// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CD700
// address: 0x101cd700
// end: 0x101cd7e4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101CD700(unsigned int a1, unsigned int a2)
{
int v2; // edi
CWnd *v3; // ecx

if ( a2 < a1 || a1 >= 0x300 || a2 >= 0x300 ) /*0x101cd724*/
return -2; /*0x101cd7dd*/
sub_101CC7A0(); /*0x101cd72a*/
sub_100DF850(); /*0x101cd733*/
sub_1021E9D0(a1: 2); /*0x101cd73a*/
sub_100DF850(); /*0x101cd745*/
sub_100DF850(); /*0x101cd74e*/
sub_100DF850(); /*0x101cd760*/
sub_100DF850(); /*0x101cd769*/
sub_100DF850(); /*0x101cd771*/
if ( a1 <= a2 ) /*0x101cd77b*/
{
v2 = a2 - a1 + 1; /*0x101cd77f*/
do /*0x101cd7a8*/
{
sub_100DF850(); /*0x101cd784*/
sub_100DF850(); /*0x101cd78d*/
sub_100DF850(); /*0x101cd796*/
sub_100DF850(); /*0x101cd79f*/
--v2; /*0x101cd7a7*/
}
while ( v2 != 0 ); /*0x101cd7a8*/
}
sub_1014AC10(); /*0x101cd7aa*/
v3 = (CWnd *)dword_10A5023C; /*0x101cd7af*/
if ( *(_DWORD *)dword_10A5023C != 0 ) /*0x101cd7b9*/
--*(_DWORD *)dword_10A5023C; /*0x101cd7bc*/
if ( *(_DWORD *)v3 == 0 ) /*0x101cd7c1*/
sub_100DF850(); /*0x101cd7ca*/
CWnd::UnlockRenderTarget(this: v3); /*0x101cd7d2*/
return 0; /*0x101cd7d7*/
}
