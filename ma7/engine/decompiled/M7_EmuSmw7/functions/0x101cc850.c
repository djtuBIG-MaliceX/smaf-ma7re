// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CC850
// address: 0x101cc850
// end: 0x101cc8c4
// pseudocode: provider-specific Hex-Rays C (not original source)

char sub_101CC850()
{
CWnd **v0; // eax
CWnd *v1; // ecx
char v2; // bl
CWnd *v3; // ecx

sub_1014AC10(); /*0x101cc850*/
v0 = (CWnd **)dword_10A5023C; /*0x101cc855*/
if ( *(_DWORD *)dword_10A5023C == 0 ) /*0x101cc85d*/
{
sub_100DF850(); /*0x101cc863*/
v0 = (CWnd **)dword_10A5023C; /*0x101cc868*/
}
v1 = (CWnd *)((char *)*v0 + 1); /*0x101cc872*/
*v0 = v1; /*0x101cc874*/
CWnd::UnlockRenderTarget(this: v1); /*0x101cc876*/
sub_100DF850(); /*0x101cc882*/
v2 = sub_1021E9D0(a1: 2); /*0x101cc891*/
sub_1014AC10(); /*0x101cc893*/
v3 = (CWnd *)dword_10A5023C; /*0x101cc898*/
if ( *(_DWORD *)dword_10A5023C != 0 ) /*0x101cc8a2*/
--*(_DWORD *)dword_10A5023C; /*0x101cc8a5*/
if ( *(_DWORD *)v3 == 0 ) /*0x101cc8aa*/
sub_100DF850(); /*0x101cc8b3*/
CWnd::UnlockRenderTarget(this: v3); /*0x101cc8bb*/
return v2; /*0x101cc8c3*/
}
