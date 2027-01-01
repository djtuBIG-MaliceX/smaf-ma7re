// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10011A10
// address: 0x10011a10
// end: 0x10011a86
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_10011A10(int a1, int a2)
{
int v2; // esi
CWnd *v3; // ecx
int v4; // edi

v2 = a1 + 1; /*0x10011a15*/
sub_10027E70(); /*0x10011a16*/
if ( byte_10767140 != 0 && dword_10767144 == (CWnd *)2 && v2 > 0 && v2 <= 4 ) /*0x10011a40*/
{
v4 = a2; /*0x10011a43*/
if ( a2 >= -1 && a2 <= 127 ) /*0x10011a4f*/
{
if ( a2 == -1 ) /*0x10011a54*/
v4 = 64; /*0x10011a56*/
sub_10023610(a1: dword_102957E0[v2], a2: 46, a3: v4, a4: 0); /*0x10011a68*/
dword_10767420[8 * v2] = v4; /*0x10011a73*/
}
}
CWnd::UnlockRenderTarget(this: v3); /*0x10011a25*/
}
