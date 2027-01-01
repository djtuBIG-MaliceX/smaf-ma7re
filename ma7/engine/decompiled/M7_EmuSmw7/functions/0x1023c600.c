// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023C600
// address: 0x1023c600
// end: 0x1023c72f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1023C600(unsigned int a1, unsigned int a2)
{
int v2; // edi
CWnd *v3; // ecx

if ( a2 < a1 || a1 >= 0x300 || a2 >= 0x300 ) /*0x1023c624*/
return -2; /*0x1023c728*/
sub_1023B7D0(); /*0x1023c62a*/
sub_100DF850(); /*0x1023c633*/
sub_1021E9D0(); /*0x1023c63a*/
sub_100DF850(); /*0x1023c645*/
sub_100DF850(); /*0x1023c64e*/
sub_100DF850(); /*0x1023c660*/
sub_100DF850(); /*0x1023c669*/
sub_100DF850(); /*0x1023c671*/
if ( a1 <= a2 ) /*0x1023c67b*/
{
v2 = a2 - a1 + 1; /*0x1023c67f*/
do /*0x1023c6f3*/
{
sub_100DF850(); /*0x1023c684*/
sub_100DF850(); /*0x1023c68d*/
sub_100DF850(); /*0x1023c696*/
sub_100DF850(); /*0x1023c69f*/
sub_100DF850(); /*0x1023c6a8*/
sub_100DF850(); /*0x1023c6b1*/
sub_100DF850(); /*0x1023c6ba*/
sub_100DF850(); /*0x1023c6c3*/
sub_100DF850(); /*0x1023c6cf*/
sub_100DF850(); /*0x1023c6d8*/
sub_100DF850(); /*0x1023c6e1*/
sub_100DF850(); /*0x1023c6ea*/
--v2; /*0x1023c6f2*/
}
while ( v2 != 0 ); /*0x1023c6f3*/
}
sub_1014AC10(); /*0x1023c6f5*/
v3 = (CWnd *)dword_10A909CC; /*0x1023c6fa*/
if ( *(_DWORD *)dword_10A909CC != 0 ) /*0x1023c704*/
--*(_DWORD *)dword_10A909CC; /*0x1023c707*/
if ( *(_DWORD *)v3 == 0 ) /*0x1023c70c*/
sub_100DF850(); /*0x1023c715*/
CWnd::UnlockRenderTarget(this: v3); /*0x1023c71d*/
return 0; /*0x1023c722*/
}
