// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10152A00
// address: 0x10152a00
// end: 0x10152a76
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_10152A00(int a1, int a2)
{
int v2; // esi
CWnd *v3; // ecx
int v4; // edi

v2 = a1 + 1; /*0x10152a05*/
sub_10027E70(); /*0x10152a06*/
if ( byte_1077F9C8 != 0 && dword_1077F9CC == (CWnd *)2 && v2 > 0 && v2 <= 4 ) /*0x10152a30*/
{
v4 = a2; /*0x10152a33*/
if ( a2 >= -1 && a2 <= 127 ) /*0x10152a3f*/
{
if ( a2 == -1 ) /*0x10152a44*/
v4 = 100; /*0x10152a46*/
sub_10164260(a1: dword_104FD1E0[v2], a2: 44, a3: v4, a4: 0); /*0x10152a58*/
dword_1077FCA4[8 * v2] = v4; /*0x10152a63*/
}
}
CWnd::UnlockRenderTarget(this: v3); /*0x10152a15*/
}
