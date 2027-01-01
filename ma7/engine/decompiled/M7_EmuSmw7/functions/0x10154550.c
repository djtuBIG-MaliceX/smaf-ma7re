// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10154550
// address: 0x10154550
// end: 0x10154639
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10154550(int a1)
{
unsigned int v1; // edi
CWnd *v2; // ecx
CWnd *v4; // ecx
int v5; // ebp

v1 = a1 + 1; /*0x10154556*/
sub_10027E70(); /*0x10154557*/
if ( byte_1077F9C8 == 0 ) /*0x10154565*/
goto LABEL_2; /*0x10154565*/
if ( a1 == -1 || v1 > 2 ) /*0x1015457f*/
{
CWnd::UnlockRenderTarget(this: v2); /*0x1015462c*/
return -2; /*0x10154632*/
}
else
{
if ( dword_1077FEC4[12 * v1] == 0 ) /*0x10154592*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v2); /*0x10154567*/
return -8; /*0x10154573*/
}
sub_101642E0(a1: dword_104FD320[v1]); /*0x101545ac*/
v5 = sub_10164240(a1: dword_104FD320[v1]); /*0x101545bf*/
if ( v5 >= 0 ) /*0x101545c6*/
{
v5 = sub_101641A0(a1: dword_104FD320[v1]); /*0x101545d6*/
if ( v5 >= 0 ) /*0x101545dd*/
{
--BYTE1(dword_1077F9E8); /*0x101545df*/
dword_1077FA54[v1] = 0; /*0x101545e5*/
*(&off_1077FEC8 + 12 * v1) = sub_100E40C0; /*0x101545ec*/
dword_1077FEC4[12 * v1] = 0; /*0x101545f6*/
dword_1077FECC[12 * v1] = 0; /*0x101545fc*/
dword_1077FED0[12 * v1] = 0; /*0x10154602*/
dword_1077FED4[12 * v1] = 0; /*0x10154608*/
dword_1077FED8[12 * v1] = 0; /*0x1015460e*/
dword_1077FEE4[12 * v1] = 0; /*0x10154614*/
dword_1077FEE8[12 * v1] = 0; /*0x1015461a*/
}
}
CWnd::UnlockRenderTarget(this: v4); /*0x10154620*/
return v5; /*0x10154625*/
}
}
