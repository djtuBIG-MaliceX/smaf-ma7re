// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023B800
// address: 0x1023b800
// end: 0x1023b87d
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_1023B800(int a1, char a2)
{
CWnd **v2; // eax
CWnd *v3; // ecx
CWnd *v4; // ecx

sub_1014AC10(); /*0x1023b800*/
v2 = (CWnd **)dword_10A909CC; /*0x1023b805*/
if ( *(_DWORD *)dword_10A909CC == 0 ) /*0x1023b80d*/
{
sub_100DF850(); /*0x1023b813*/
v2 = (CWnd **)dword_10A909CC; /*0x1023b818*/
}
v3 = (CWnd *)((char *)*v2 + 1); /*0x1023b823*/
*v2 = v3; /*0x1023b825*/
CWnd::UnlockRenderTarget(this: v3); /*0x1023b827*/
sub_1021EAE0(a1, a2); /*0x1023b836*/
sub_100DF850(); /*0x1023b83e*/
sub_100DF850(); /*0x1023b846*/
sub_1014AC10(); /*0x1023b84e*/
v4 = (CWnd *)dword_10A909CC; /*0x1023b853*/
if ( *(_DWORD *)dword_10A909CC != 0 ) /*0x1023b85f*/
--*(_DWORD *)dword_10A909CC; /*0x1023b862*/
if ( *(_DWORD *)v4 == 0 ) /*0x1023b867*/
sub_100DF850(); /*0x1023b870*/
CWnd::UnlockRenderTarget(this: v4); /*0x1023b878*/
}
