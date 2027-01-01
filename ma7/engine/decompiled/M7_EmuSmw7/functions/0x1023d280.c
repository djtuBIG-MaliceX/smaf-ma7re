// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023D280
// address: 0x1023d280
// end: 0x1023d302
// pseudocode: provider-specific Hex-Rays C (not original source)

void sub_1023D280()
{
CWnd *v0; // ecx
_DWORD *v1; // eax
int v2; // ecx
int v3; // eax
CWnd *v4; // ecx

sub_1014AC10(); /*0x1023d280*/
v1 = (_DWORD *)dword_10A909CC; /*0x1023d285*/
if ( *(_DWORD *)dword_10A909CC == 0 ) /*0x1023d28d*/
{
sub_100DF850(); /*0x1023d293*/
v1 = (_DWORD *)dword_10A909CC; /*0x1023d298*/
}
++*v1; /*0x1023d2a0*/
CWnd::UnlockRenderTarget(this: v0); /*0x1023d2a2*/
v2 = dword_10A909CC; /*0x1023d2a7*/
v3 = *(_DWORD *)(dword_10A909CC + 4); /*0x1023d2ad*/
if ( v3 != 0 ) /*0x1023d2b3*/
*(_DWORD *)(dword_10A909CC + 4) = v3 - 1; /*0x1023d2b6*/
if ( *(_DWORD *)(v2 + 4) == 0 ) /*0x1023d2be*/
{
sub_1021E9D0(); /*0x1023d2c2*/
sub_100DF850(); /*0x1023d2cd*/
}
sub_1014AC10(); /*0x1023d2d5*/
v4 = (CWnd *)dword_10A909CC; /*0x1023d2da*/
if ( *(_DWORD *)dword_10A909CC != 0 ) /*0x1023d2e4*/
--*(_DWORD *)dword_10A909CC; /*0x1023d2e7*/
if ( *(_DWORD *)v4 == 0 ) /*0x1023d2ec*/
sub_100DF850(); /*0x1023d2f5*/
CWnd::UnlockRenderTarget(this: v4); /*0x1023d2fd*/
}
