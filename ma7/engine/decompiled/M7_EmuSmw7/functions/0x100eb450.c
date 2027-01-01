// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EB450
// address: 0x100eb450
// end: 0x100eb4c6
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_100EB450(int a1, int a2)
{
int v2; // esi
CWnd *v3; // ecx
int v4; // edi

v2 = a1 + 1; /*0x100eb455*/
sub_10027E70(); /*0x100eb456*/
if ( byte_107776F0 != 0 && dword_107776F4 == (CWnd *)2 && v2 > 0 && v2 <= 4 ) /*0x100eb480*/
{
v4 = a2; /*0x100eb483*/
if ( a2 >= -1 && a2 <= 127 ) /*0x100eb48f*/
{
if ( a2 == -1 ) /*0x100eb494*/
v4 = 64; /*0x100eb496*/
sub_100FD080(a1: dword_10430618[v2], a2: 46, a3: v4, a4: 0); /*0x100eb4a8*/
dword_107779D0[8 * v2] = v4; /*0x100eb4b3*/
}
}
CWnd::UnlockRenderTarget(this: v3); /*0x100eb465*/
}
