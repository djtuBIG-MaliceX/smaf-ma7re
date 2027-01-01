// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023D200
// address: 0x1023d200
// end: 0x1023d27d
// pseudocode: provider-specific Hex-Rays C (not original source)

void sub_1023D200()
{
CWnd *v0; // ecx
_DWORD *v1; // eax
int v2; // eax
CWnd *v3; // ecx

sub_1014AC10(); /*0x1023d200*/
v1 = (_DWORD *)dword_10A909CC; /*0x1023d205*/
if ( *(_DWORD *)dword_10A909CC == 0 ) /*0x1023d20d*/
{
sub_100DF850(); /*0x1023d213*/
v1 = (_DWORD *)dword_10A909CC; /*0x1023d218*/
}
++*v1; /*0x1023d220*/
CWnd::UnlockRenderTarget(this: v0); /*0x1023d222*/
v2 = dword_10A909CC; /*0x1023d227*/
if ( *(_DWORD *)(dword_10A909CC + 4) == 0 ) /*0x1023d231*/
{
sub_1021E9D0(); /*0x1023d235*/
sub_100DF850(); /*0x1023d240*/
v2 = dword_10A909CC; /*0x1023d245*/
}
++*(_DWORD *)(v2 + 4); /*0x1023d24d*/
sub_1014AC10(); /*0x1023d250*/
v3 = (CWnd *)dword_10A909CC; /*0x1023d255*/
if ( *(_DWORD *)dword_10A909CC != 0 ) /*0x1023d25f*/
--*(_DWORD *)dword_10A909CC; /*0x1023d262*/
if ( *(_DWORD *)v3 == 0 ) /*0x1023d267*/
sub_100DF850(); /*0x1023d270*/
CWnd::UnlockRenderTarget(this: v3); /*0x1023d278*/
}
