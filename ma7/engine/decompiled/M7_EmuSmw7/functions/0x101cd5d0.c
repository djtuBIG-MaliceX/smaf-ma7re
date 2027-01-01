// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CD5D0
// address: 0x101cd5d0
// end: 0x101cd6ff
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101CD5D0(unsigned int a1, unsigned int a2)
{
int v2; // edi
CWnd *v3; // ecx

if ( a2 < a1 || a1 >= 0x300 || a2 >= 0x300 ) /*0x101cd5f4*/
return -2; /*0x101cd6f8*/
sub_101CC7A0(); /*0x101cd5fa*/
sub_100DF850(); /*0x101cd603*/
sub_1021E9D0(a1: 2); /*0x101cd60a*/
sub_100DF850(); /*0x101cd615*/
sub_100DF850(); /*0x101cd61e*/
sub_100DF850(); /*0x101cd630*/
sub_100DF850(); /*0x101cd639*/
sub_100DF850(); /*0x101cd641*/
if ( a1 <= a2 ) /*0x101cd64b*/
{
v2 = a2 - a1 + 1; /*0x101cd64f*/
do /*0x101cd6c3*/
{
sub_100DF850(); /*0x101cd654*/
sub_100DF850(); /*0x101cd65d*/
sub_100DF850(); /*0x101cd666*/
sub_100DF850(); /*0x101cd66f*/
sub_100DF850(); /*0x101cd678*/
sub_100DF850(); /*0x101cd681*/
sub_100DF850(); /*0x101cd68a*/
sub_100DF850(); /*0x101cd693*/
sub_100DF850(); /*0x101cd69f*/
sub_100DF850(); /*0x101cd6a8*/
sub_100DF850(); /*0x101cd6b1*/
sub_100DF850(); /*0x101cd6ba*/
--v2; /*0x101cd6c2*/
}
while ( v2 != 0 ); /*0x101cd6c3*/
}
sub_1014AC10(); /*0x101cd6c5*/
v3 = (CWnd *)dword_10A5023C; /*0x101cd6ca*/
if ( *(_DWORD *)dword_10A5023C != 0 ) /*0x101cd6d4*/
--*(_DWORD *)dword_10A5023C; /*0x101cd6d7*/
if ( *(_DWORD *)v3 == 0 ) /*0x101cd6dc*/
sub_100DF850(); /*0x101cd6e5*/
CWnd::UnlockRenderTarget(this: v3); /*0x101cd6ed*/
return 0; /*0x101cd6f2*/
}
