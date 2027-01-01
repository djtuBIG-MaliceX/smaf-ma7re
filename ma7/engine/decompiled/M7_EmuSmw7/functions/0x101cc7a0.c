// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CC7A0
// address: 0x101cc7a0
// end: 0x101cc7c7
// pseudocode: provider-specific Hex-Rays C (not original source)

void sub_101CC7A0()
{
CWnd *v0; // ecx
_DWORD *v1; // eax

sub_1014AC10(); /*0x101cc7a0*/
v1 = (_DWORD *)dword_10A5023C; /*0x101cc7a5*/
if ( *(_DWORD *)dword_10A5023C == 0 ) /*0x101cc7ad*/
{
sub_100DF850(); /*0x101cc7b3*/
v1 = (_DWORD *)dword_10A5023C; /*0x101cc7b8*/
}
++*v1; /*0x101cc7c0*/
CWnd::UnlockRenderTarget(this: v0); /*0x101cc7c2*/
}
