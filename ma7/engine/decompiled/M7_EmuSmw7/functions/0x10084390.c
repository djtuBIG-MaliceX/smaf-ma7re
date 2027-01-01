// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10084390
// address: 0x10084390
// end: 0x10084457
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10084390(CWnd *a1)
{
int v1; // esi
CWnd *v2; // ecx
int v3; // eax
int v4; // esi

v1 = (int)a1 + 1; /*0x10084396*/
sub_10027E70(); /*0x10084399*/
if ( byte_1076F418 != 0 && dword_1076F41C == (CWnd *)2 && v1 > 0 && v1 <= 4 ) /*0x100843c3*/
{
v3 = 0; /*0x100843c9*/
if ( a1 != nullptr ) /*0x100843ce*/
{
v2 = a1; /*0x100843d0*/
if ( ((1 << (char)a1) & dword_1076F71C) != 0 ) /*0x100843df*/
v3 = 16; /*0x100843e1*/
}
if ( a1 != (CWnd *)1 ) /*0x100843e9*/
{
v2 = a1; /*0x100843eb*/
if ( ((1 << (char)a1) & dword_1076F73C) != 0 ) /*0x100843fa*/
v3 = 16; /*0x100843fc*/
}
if ( a1 != (CWnd *)2 ) /*0x10084404*/
{
v2 = a1; /*0x10084406*/
if ( ((1 << (char)a1) & dword_1076F75C) != 0 ) /*0x10084415*/
v3 = 16; /*0x10084417*/
}
if ( a1 != (CWnd *)3 ) /*0x1008441f*/
{
v2 = a1; /*0x10084421*/
if ( ((1 << (char)a1) & dword_1076F77C) != 0 ) /*0x10084430*/
v3 = 16; /*0x10084432*/
}
v4 = v3 | dword_1076F6EC[8 * v1]; /*0x10084440*/
CWnd::UnlockRenderTarget(this: v2); /*0x10084442*/
return v4; /*0x10084448*/
}
else
{
CWnd::UnlockRenderTarget(this: v2); /*0x1008444c*/
return -1; /*0x10084452*/
}
}
