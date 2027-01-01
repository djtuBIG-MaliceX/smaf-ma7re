// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101BD270
// address: 0x101bd270
// end: 0x101bd36a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101BD270(int a1, CWnd *a2, int (*a3)())
{
CWnd *v3; // ecx
CWnd *v5; // ecx
int v6; // edi
_DWORD v7[7]; // [esp+0h] [ebp-1Ch] BYREF

sub_10027E70(); /*0x101bd273*/
if ( byte_10787CA0 == 0 ) /*0x101bd27f*/
goto LABEL_2; /*0x101bd27f*/
if ( dword_10787CA4 == (CWnd *)2 ) /*0x101bd296*/
{
if ( a1 != 1 || (v3 = a2, a2 != nullptr) ) /*0x101bd2bf*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x101bd35c*/
return -2; /*0x101bd361*/
}
else
{
if ( dword_10788030 != 1 ) /*0x101bd2d2*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v3); /*0x101bd281*/
return -8; /*0x101bd28e*/
}
v7[2] = dword_10788038; /*0x101bd2ef*/
v7[3] = dword_1078803C; /*0x101bd2f8*/
v7[1] = 7; /*0x101bd305*/
v7[0] = 0; /*0x101bd30d*/
v7[4] = sub_101BC6F0; /*0x101bd315*/
v7[5] = 0; /*0x101bd31d*/
v7[6] = 0; /*0x101bd325*/
v6 = sub_101CB950(a1: 512, a2: (int)v7); /*0x101bd332*/
if ( v6 >= 0 ) /*0x101bd339*/
{
off_10788034 = a3; /*0x101bd33f*/
dword_10788030 = 2; /*0x101bd345*/
}
CWnd::UnlockRenderTarget(this: v5); /*0x101bd34f*/
return v6; /*0x101bd354*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v3); /*0x101bd298*/
return -1; /*0x101bd29d*/
}
}
