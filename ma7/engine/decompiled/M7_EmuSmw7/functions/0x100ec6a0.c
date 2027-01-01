// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EC6A0
// address: 0x100ec6a0
// end: 0x100ec7a6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100EC6A0(CWnd *a1, unsigned int a2, char a3)
{
int v3; // esi
CWnd *v4; // ecx
int v6; // eax
int v7; // eax

v3 = 0; /*0x100ec6a1*/
sub_10027E70(); /*0x100ec6a3*/
if ( byte_107776F0 == 0 ) /*0x100ec6af*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x100ec6b1*/
return -8; /*0x100ec6bc*/
}
if ( a3 != 0 || (v4 = a1, a1 == nullptr) || a2 < 0x800 ) /*0x100ec6d7*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x100ec6d9*/
return -2; /*0x100ec6e4*/
}
if ( HIBYTE(dword_10777710) + (unsigned int)HIBYTE(word_10777714) >= 5 ) /*0x100ec6f9*/
goto LABEL_8; /*0x100ec6f9*/
v6 = 0; /*0x100ec70e*/
if ( dword_10777B10 == 0 ) /*0x100ec712*/
{
v3 = 1; /*0x100ec714*/
v6 = 1; /*0x100ec719*/
}
if ( dword_10777B3C == 0 && v6 == 0 ) /*0x100ec727*/
{
v3 = 2; /*0x100ec729*/
v6 = 1; /*0x100ec72e*/
}
if ( dword_10777B68 == 0 && v6 == 0 ) /*0x100ec73f*/
{
v3 = 3; /*0x100ec741*/
v6 = 1; /*0x100ec746*/
}
if ( dword_10777B94 == 0 && v6 == 0 ) /*0x100ec757*/
{
v3 = 4; /*0x100ec759*/
v6 = 1; /*0x100ec75e*/
}
if ( dword_10777BC0 != 0 || v6 != 0 ) /*0x100ec76f*/
{
if ( v6 != 1 ) /*0x100ec77b*/
{
LABEL_8:
CWnd::UnlockRenderTarget(this: a1); /*0x100ec6fb*/
return -3; /*0x100ec707*/
}
}
else
{
v3 = 5; /*0x100ec771*/
}
v7 = 11 * v3; /*0x100ec783*/
dword_10777AEC[v7] = (int)a1; /*0x100ec786*/
dword_10777AF0[v7] = a2; /*0x100ec78c*/
dword_10777AE4[v7] = 1; /*0x100ec792*/
CWnd::UnlockRenderTarget(this: a1); /*0x100ec79c*/
return v3; /*0x100ec6bb*/
}
