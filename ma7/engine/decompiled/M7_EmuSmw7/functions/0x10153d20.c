// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10153D20
// address: 0x10153d20
// end: 0x10153e26
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10153D20(CWnd *a1, unsigned int a2, char a3)
{
int v3; // esi
CWnd *v4; // ecx
int v6; // eax
int v7; // eax

v3 = 0; /*0x10153d21*/
sub_10027E70(); /*0x10153d23*/
if ( byte_1077F9C8 == 0 ) /*0x10153d2f*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x10153d31*/
return -8; /*0x10153d3c*/
}
if ( a3 != 0 || (v4 = a1, a1 == nullptr) || a2 < 0x800 ) /*0x10153d57*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x10153d59*/
return -2; /*0x10153d64*/
}
if ( HIBYTE(dword_1077F9E8) + (unsigned int)HIBYTE(word_1077F9EC) >= 5 ) /*0x10153d79*/
goto LABEL_8; /*0x10153d79*/
v6 = 0; /*0x10153d8e*/
if ( dword_1077FDE8 == 0 ) /*0x10153d92*/
{
v3 = 1; /*0x10153d94*/
v6 = 1; /*0x10153d99*/
}
if ( dword_1077FE14 == 0 && v6 == 0 ) /*0x10153da7*/
{
v3 = 2; /*0x10153da9*/
v6 = 1; /*0x10153dae*/
}
if ( dword_1077FE40 == 0 && v6 == 0 ) /*0x10153dbf*/
{
v3 = 3; /*0x10153dc1*/
v6 = 1; /*0x10153dc6*/
}
if ( dword_1077FE6C == 0 && v6 == 0 ) /*0x10153dd7*/
{
v3 = 4; /*0x10153dd9*/
v6 = 1; /*0x10153dde*/
}
if ( dword_1077FE98 != 0 || v6 != 0 ) /*0x10153def*/
{
if ( v6 != 1 ) /*0x10153dfb*/
{
LABEL_8:
CWnd::UnlockRenderTarget(this: a1); /*0x10153d7b*/
return -3; /*0x10153d87*/
}
}
else
{
v3 = 5; /*0x10153df1*/
}
v7 = 11 * v3; /*0x10153e03*/
dword_1077FDC4[v7] = (int)a1; /*0x10153e06*/
dword_1077FDC8[v7] = a2; /*0x10153e0c*/
dword_1077FDBC[v7] = 1; /*0x10153e12*/
CWnd::UnlockRenderTarget(this: a1); /*0x10153e1c*/
return v3; /*0x10153d3b*/
}
