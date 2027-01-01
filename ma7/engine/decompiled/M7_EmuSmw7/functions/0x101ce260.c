// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CE260
// address: 0x101ce260
// end: 0x101ce2e2
// pseudocode: provider-specific Hex-Rays C (not original source)

void sub_101CE260()
{
CWnd *v0; // ecx
_DWORD *v1; // eax
int v2; // ecx
int v3; // eax
CWnd *v4; // ecx

sub_1014AC10(); /*0x101ce260*/
v1 = (_DWORD *)dword_10A5023C; /*0x101ce265*/
if ( *(_DWORD *)dword_10A5023C == 0 ) /*0x101ce26d*/
{
sub_100DF850(); /*0x101ce273*/
v1 = (_DWORD *)dword_10A5023C; /*0x101ce278*/
}
++*v1; /*0x101ce280*/
CWnd::UnlockRenderTarget(this: v0); /*0x101ce282*/
v2 = dword_10A5023C; /*0x101ce287*/
v3 = *(_DWORD *)(dword_10A5023C + 4); /*0x101ce28d*/
if ( v3 != 0 ) /*0x101ce293*/
*(_DWORD *)(dword_10A5023C + 4) = v3 - 1; /*0x101ce296*/
if ( *(_DWORD *)(v2 + 4) == 0 ) /*0x101ce29e*/
{
sub_1021E9D0(a1: 13); /*0x101ce2a2*/
sub_100DF850(); /*0x101ce2ad*/
}
sub_1014AC10(); /*0x101ce2b5*/
v4 = (CWnd *)dword_10A5023C; /*0x101ce2ba*/
if ( *(_DWORD *)dword_10A5023C != 0 ) /*0x101ce2c4*/
--*(_DWORD *)dword_10A5023C; /*0x101ce2c7*/
if ( *(_DWORD *)v4 == 0 ) /*0x101ce2cc*/
sub_100DF850(); /*0x101ce2d5*/
CWnd::UnlockRenderTarget(this: v4); /*0x101ce2dd*/
}
