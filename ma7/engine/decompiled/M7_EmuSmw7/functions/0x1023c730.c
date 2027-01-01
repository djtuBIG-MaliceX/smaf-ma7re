// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023C730
// address: 0x1023c730
// end: 0x1023c814
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1023C730(unsigned int a1, unsigned int a2)
{
int v2; // edi
CWnd *v3; // ecx

if ( a2 < a1 || a1 >= 0x300 || a2 >= 0x300 ) /*0x1023c754*/
return -2; /*0x1023c80d*/
sub_1023B7D0(); /*0x1023c75a*/
sub_100DF850(); /*0x1023c763*/
sub_1021E9D0(); /*0x1023c76a*/
sub_100DF850(); /*0x1023c775*/
sub_100DF850(); /*0x1023c77e*/
sub_100DF850(); /*0x1023c790*/
sub_100DF850(); /*0x1023c799*/
sub_100DF850(); /*0x1023c7a1*/
if ( a1 <= a2 ) /*0x1023c7ab*/
{
v2 = a2 - a1 + 1; /*0x1023c7af*/
do /*0x1023c7d8*/
{
sub_100DF850(); /*0x1023c7b4*/
sub_100DF850(); /*0x1023c7bd*/
sub_100DF850(); /*0x1023c7c6*/
sub_100DF850(); /*0x1023c7cf*/
--v2; /*0x1023c7d7*/
}
while ( v2 != 0 ); /*0x1023c7d8*/
}
sub_1014AC10(); /*0x1023c7da*/
v3 = (CWnd *)dword_10A909CC; /*0x1023c7df*/
if ( *(_DWORD *)dword_10A909CC != 0 ) /*0x1023c7e9*/
--*(_DWORD *)dword_10A909CC; /*0x1023c7ec*/
if ( *(_DWORD *)v3 == 0 ) /*0x1023c7f1*/
sub_100DF850(); /*0x1023c7fa*/
CWnd::UnlockRenderTarget(this: v3); /*0x1023c802*/
return 0; /*0x1023c807*/
}
