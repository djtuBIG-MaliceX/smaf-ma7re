// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023D100
// address: 0x1023d100
// end: 0x1023d176
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1023D100(_DWORD *a1)
{
CWnd *v1; // ecx
_DWORD *v2; // eax
int v3; // esi
CWnd *v4; // ecx

sub_1014AC10(); /*0x1023d100*/
v2 = (_DWORD *)dword_10A909CC; /*0x1023d105*/
if ( *(_DWORD *)dword_10A909CC == 0 ) /*0x1023d10d*/
{
sub_100DF850(); /*0x1023d113*/
v2 = (_DWORD *)dword_10A909CC; /*0x1023d118*/
}
++*v2; /*0x1023d124*/
CWnd::UnlockRenderTarget(this: v1); /*0x1023d126*/
v3 = sub_10221C80(a1: *(unsigned __int8 *)(dword_10A909CC + 8), a2: a1); /*0x1023d143*/
sub_1014AC10(); /*0x1023d145*/
v4 = (CWnd *)dword_10A909CC; /*0x1023d14a*/
if ( *(_DWORD *)dword_10A909CC != 0 ) /*0x1023d154*/
--*(_DWORD *)dword_10A909CC; /*0x1023d157*/
if ( *(_DWORD *)v4 == 0 ) /*0x1023d15c*/
sub_100DF850(); /*0x1023d165*/
CWnd::UnlockRenderTarget(this: v4); /*0x1023d16d*/
return v3; /*0x1023d175*/
}
