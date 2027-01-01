// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EB380
// address: 0x100eb380
// end: 0x100eb3f6
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_100EB380(int a1, int a2)
{
int v2; // esi
CWnd *v3; // ecx
int v4; // edi

v2 = a1 + 1; /*0x100eb385*/
sub_10027E70(); /*0x100eb386*/
if ( byte_107776F0 != 0 && dword_107776F4 == (CWnd *)2 && v2 > 0 && v2 <= 4 ) /*0x100eb3b0*/
{
v4 = a2; /*0x100eb3b3*/
if ( a2 >= -1 && a2 <= 127 ) /*0x100eb3bf*/
{
if ( a2 == -1 ) /*0x100eb3c4*/
v4 = 100; /*0x100eb3c6*/
sub_100FD080(a1: dword_10430618[v2], a2: 44, a3: v4, a4: 0); /*0x100eb3d8*/
dword_107779CC[8 * v2] = v4; /*0x100eb3e3*/
}
}
CWnd::UnlockRenderTarget(this: v3); /*0x100eb395*/
}
