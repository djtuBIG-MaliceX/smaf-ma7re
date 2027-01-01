// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CC770
// address: 0x101cc770
// end: 0x101cc79d
// pseudocode: provider-specific Hex-Rays C (not original source)

void sub_101CC770()
{
CWnd *v0; // ecx

sub_1014AC10(); /*0x101cc770*/
v0 = (CWnd *)dword_10A5023C; /*0x101cc775*/
if ( *(_DWORD *)dword_10A5023C != 0 ) /*0x101cc77f*/
--*(_DWORD *)dword_10A5023C; /*0x101cc782*/
if ( *(_DWORD *)v0 == 0 ) /*0x101cc787*/
sub_100DF850(); /*0x101cc790*/
CWnd::UnlockRenderTarget(this: v0); /*0x101cc798*/
}
