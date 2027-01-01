// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023C820
// address: 0x1023c820
// end: 0x1023c8e4
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1023C820()
{
CWnd *v0; // ecx
_DWORD *v1; // eax
int v2; // esi
CWnd *v3; // ecx

sub_1014AC10(); /*0x1023c820*/
v1 = (_DWORD *)dword_10A909CC; /*0x1023c825*/
if ( *(_DWORD *)dword_10A909CC == 0 ) /*0x1023c82d*/
{
sub_100DF850(); /*0x1023c833*/
v1 = (_DWORD *)dword_10A909CC; /*0x1023c838*/
}
++*v1; /*0x1023c844*/
CWnd::UnlockRenderTarget(this: v0); /*0x1023c846*/
sub_100DF850(); /*0x1023c84f*/
sub_100DF850(); /*0x1023c860*/
sub_100DF850(); /*0x1023c869*/
sub_100DF850(); /*0x1023c876*/
sub_100DF850(); /*0x1023c87f*/
sub_100DF850(); /*0x1023c88c*/
sub_100DF850(); /*0x1023c895*/
sub_100DF850(); /*0x1023c89d*/
v2 = sub_1021EA70(a1: 0x20u, a2: 2u); /*0x1023c8b1*/
sub_1014AC10(); /*0x1023c8b3*/
v3 = (CWnd *)dword_10A909CC; /*0x1023c8b8*/
if ( *(_DWORD *)dword_10A909CC != 0 ) /*0x1023c8c2*/
--*(_DWORD *)dword_10A909CC; /*0x1023c8c5*/
if ( *(_DWORD *)v3 == 0 ) /*0x1023c8ca*/
sub_100DF850(); /*0x1023c8d3*/
CWnd::UnlockRenderTarget(this: v3); /*0x1023c8db*/
return v2; /*0x1023c8e3*/
}
