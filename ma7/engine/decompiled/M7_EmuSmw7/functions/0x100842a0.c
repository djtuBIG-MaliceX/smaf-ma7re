// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100842A0
// address: 0x100842a0
// end: 0x1008432e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100842A0(int a1, int a2)
{
int v2; // esi
CWnd *v3; // ecx
int v4; // edi
int v5; // esi

v2 = a1 + 1; /*0x100842a5*/
sub_10027E70(); /*0x100842a6*/
if ( byte_1076F418 != 0 /*0x10084303*/
&& (v3 = dword_1076F41C, dword_1076F41C == (CWnd *)2)
&& v2 > 0
&& v2 <= 4
&& (v4 = 8 * v2, dword_1076F6EC[8 * v2] == 2)
&& (v5 = sub_10095DE0(a1: dword_10363A50[v2], a2: 126, a3: a2, a4: 0)) >= 0 )
{
dword_1076F6FC[v4] = a2; /*0x10084305*/
CWnd::UnlockRenderTarget(this: v3); /*0x1008430b*/
return v5; /*0x10084312*/
}
else
{
CWnd::UnlockRenderTarget(this: v3); /*0x10084324*/
return -1; /*0x10084329*/
}
}
