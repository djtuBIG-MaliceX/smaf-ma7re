// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102294D0
// address: 0x102294d0
// end: 0x10229546
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_102294D0(int a1, int a2)
{
int v2; // esi
CWnd *v3; // ecx
int v4; // edi

v2 = a1 + 1; /*0x102294d5*/
sub_10027E70(); /*0x102294d6*/
if ( byte_1078FF78 != 0 && dword_1078FF7C == (CWnd *)2 && v2 > 0 && v2 <= 4 ) /*0x10229500*/
{
v4 = a2; /*0x10229503*/
if ( a2 >= -1 && a2 <= 127 ) /*0x1022950f*/
{
if ( a2 == -1 ) /*0x10229514*/
v4 = 64; /*0x10229516*/
sub_1023B630(a1: dword_10697DE0[v2], a2: 46, a3: v4, a4: 0); /*0x10229528*/
dword_1079024C[8 * v2] = v4; /*0x10229533*/
}
}
CWnd::UnlockRenderTarget(this: v3); /*0x102294e5*/
}
