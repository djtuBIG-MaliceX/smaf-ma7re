// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100841D0
// address: 0x100841d0
// end: 0x10084246
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_100841D0(int a1, int a2)
{
int v2; // esi
CWnd *v3; // ecx
int v4; // edi

v2 = a1 + 1; /*0x100841d5*/
sub_10027E70(); /*0x100841d6*/
if ( byte_1076F418 != 0 && dword_1076F41C == (CWnd *)2 && v2 > 0 && v2 <= 4 ) /*0x10084200*/
{
v4 = a2; /*0x10084203*/
if ( a2 >= -1 && a2 <= 127 ) /*0x1008420f*/
{
if ( a2 == -1 ) /*0x10084214*/
v4 = 64; /*0x10084216*/
sub_10095DE0(a1: dword_10363A50[v2], a2: 46, a3: v4, a4: 0); /*0x10084228*/
dword_1076F6F8[8 * v2] = v4; /*0x10084233*/
}
}
CWnd::UnlockRenderTarget(this: v3); /*0x100841e5*/
}
