// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10156210
// address: 0x10156210
// end: 0x1015630a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10156210(int a1, CWnd *a2, int (*a3)())
{
CWnd *v3; // ecx
CWnd *v5; // ecx
int v6; // edi
_DWORD v7[7]; // [esp+0h] [ebp-1Ch] BYREF

sub_10027E70(); /*0x10156213*/
if ( byte_1077F9C8 == 0 ) /*0x1015621f*/
goto LABEL_2; /*0x1015621f*/
if ( dword_1077F9CC == (CWnd *)2 ) /*0x10156236*/
{
if ( a1 != 1 || (v3 = a2, a2 != nullptr) ) /*0x1015625f*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x101562fc*/
return -2; /*0x10156301*/
}
else
{
if ( dword_1077FD58 != 1 ) /*0x10156272*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v3); /*0x10156221*/
return -8; /*0x1015622e*/
}
v7[2] = dword_1077FD60; /*0x1015628f*/
v7[3] = dword_1077FD64; /*0x10156298*/
v7[1] = 7; /*0x101562a5*/
v7[0] = 0; /*0x101562ad*/
v7[4] = sub_10155690; /*0x101562b5*/
v7[5] = 0; /*0x101562bd*/
v7[6] = 0; /*0x101562c5*/
v6 = sub_10164210(a1: 512, a2: (int)v7); /*0x101562d2*/
if ( v6 >= 0 ) /*0x101562d9*/
{
off_1077FD5C = a3; /*0x101562df*/
dword_1077FD58 = 2; /*0x101562e5*/
}
CWnd::UnlockRenderTarget(this: v5); /*0x101562ef*/
return v6; /*0x101562f4*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v3); /*0x10156238*/
return -1; /*0x1015623d*/
}
}
