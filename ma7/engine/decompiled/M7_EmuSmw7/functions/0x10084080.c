// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10084080
// address: 0x10084080
// end: 0x10084100
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10084080(int a1)
{
int v1; // esi
CWnd *v2; // ecx
CWnd *v3; // ecx
int v4; // esi
int v6; // [esp+4h] [ebp-4h] BYREF

v6 = 0; /*0x10084086*/
v1 = a1 + 1; /*0x1008408e*/
sub_10027E70(); /*0x1008408f*/
if ( byte_1076F418 != 0 && dword_1076F41C == (CWnd *)2 && v1 > 0 && v1 <= 4 && dword_1076F6EC[8 * v1] != 1 ) /*0x100840bb*/
{
if ( sub_10095DE0(a1: dword_10363A50[v1], a2: 5, a3: 0, a4: (int)&v6) < 0 ) /*0x100840d8*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x100840eb*/
return -1; /*0x100840f0*/
}
else
{
v4 = v6; /*0x100840da*/
CWnd::UnlockRenderTarget(this: v3); /*0x100840de*/
return v4; /*0x100840e3*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v2); /*0x100840f5*/
return -1; /*0x100840fa*/
}
}
