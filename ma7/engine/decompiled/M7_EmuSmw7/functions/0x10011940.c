// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10011940
// address: 0x10011940
// end: 0x100119b6
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_10011940(int a1, int a2)
{
int v2; // esi
CWnd *v3; // ecx
int v4; // edi

v2 = a1 + 1; /*0x10011945*/
sub_10027E70(); /*0x10011946*/
if ( byte_10767140 != 0 && dword_10767144 == (CWnd *)2 && v2 > 0 && v2 <= 4 ) /*0x10011970*/
{
v4 = a2; /*0x10011973*/
if ( a2 >= -1 && a2 <= 127 ) /*0x1001197f*/
{
if ( a2 == -1 ) /*0x10011984*/
v4 = 100; /*0x10011986*/
sub_10023610(a1: dword_102957E0[v2], a2: 44, a3: v4, a4: 0); /*0x10011998*/
dword_1076741C[8 * v2] = v4; /*0x100119a3*/
}
}
CWnd::UnlockRenderTarget(this: v3); /*0x10011955*/
}
