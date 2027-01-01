// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10229400
// address: 0x10229400
// end: 0x10229476
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_10229400(int a1, int a2)
{
int v2; // esi
CWnd *v3; // ecx
int v4; // edi

v2 = a1 + 1; /*0x10229405*/
sub_10027E70(); /*0x10229406*/
if ( byte_1078FF78 != 0 && dword_1078FF7C == (CWnd *)2 && v2 > 0 && v2 <= 4 ) /*0x10229430*/
{
v4 = a2; /*0x10229433*/
if ( a2 >= -1 && a2 <= 127 ) /*0x1022943f*/
{
if ( a2 == -1 ) /*0x10229444*/
v4 = 100; /*0x10229446*/
sub_1023B630(a1: dword_10697DE0[v2], a2: 44, a3: v4, a4: 0); /*0x10229458*/
dword_10790248[8 * v2] = v4; /*0x10229463*/
}
}
CWnd::UnlockRenderTarget(this: v3); /*0x10229415*/
}
