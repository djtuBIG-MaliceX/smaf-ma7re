// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CC7D0
// address: 0x101cc7d0
// end: 0x101cc84d
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_101CC7D0(int a1, char a2)
{
CWnd **v2; // eax
CWnd *v3; // ecx
CWnd *v4; // ecx

sub_1014AC10(); /*0x101cc7d0*/
v2 = (CWnd **)dword_10A5023C; /*0x101cc7d5*/
if ( *(_DWORD *)dword_10A5023C == 0 ) /*0x101cc7dd*/
{
sub_100DF850(); /*0x101cc7e3*/
v2 = (CWnd **)dword_10A5023C; /*0x101cc7e8*/
}
v3 = (CWnd *)((char *)*v2 + 1); /*0x101cc7f3*/
*v2 = v3; /*0x101cc7f5*/
CWnd::UnlockRenderTarget(this: v3); /*0x101cc7f7*/
sub_101ADF60(a1, a2); /*0x101cc806*/
sub_100DF850(); /*0x101cc80e*/
sub_100DF850(); /*0x101cc816*/
sub_1014AC10(); /*0x101cc81e*/
v4 = (CWnd *)dword_10A5023C; /*0x101cc823*/
if ( *(_DWORD *)dword_10A5023C != 0 ) /*0x101cc82f*/
--*(_DWORD *)dword_10A5023C; /*0x101cc832*/
if ( *(_DWORD *)v4 == 0 ) /*0x101cc837*/
sub_100DF850(); /*0x101cc840*/
CWnd::UnlockRenderTarget(this: v4); /*0x101cc848*/
}
