// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10084100
// address: 0x10084100
// end: 0x10084176
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_10084100(int a1, int a2)
{
int v2; // esi
CWnd *v3; // ecx
int v4; // edi

v2 = a1 + 1; /*0x10084105*/
sub_10027E70(); /*0x10084106*/
if ( byte_1076F418 != 0 && dword_1076F41C == (CWnd *)2 && v2 > 0 && v2 <= 4 ) /*0x10084130*/
{
v4 = a2; /*0x10084133*/
if ( a2 >= -1 && a2 <= 127 ) /*0x1008413f*/
{
if ( a2 == -1 ) /*0x10084144*/
v4 = 100; /*0x10084146*/
sub_10095DE0(a1: dword_10363A50[v2], a2: 44, a3: v4, a4: 0); /*0x10084158*/
dword_1076F6F4[8 * v2] = v4; /*0x10084163*/
}
}
CWnd::UnlockRenderTarget(this: v3); /*0x10084115*/
}
