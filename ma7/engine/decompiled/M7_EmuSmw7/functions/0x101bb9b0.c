// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101BB9B0
// address: 0x101bb9b0
// end: 0x101bba32
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101BB9B0(int a1)
{
unsigned int v1; // esi
CWnd *v2; // ecx
int *v4; // edi
CWnd *v5; // ecx
int v6; // esi

v1 = a1 + 1; /*0x101bb9b5*/
sub_10027E70(); /*0x101bb9b6*/
if ( byte_10787CA0 == 0 ) /*0x101bb9c2*/
goto LABEL_2; /*0x101bb9c2*/
if ( a1 == -1 || v1 > 2 ) /*0x101bb9d7*/
{
CWnd::UnlockRenderTarget(this: v2); /*0x101bba26*/
return -2; /*0x101bba2b*/
}
else
{
v4 = &dword_1078819C[12 * v1]; /*0x101bb9e9*/
if ( *v4 != 4 ) /*0x101bb9ef*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v2); /*0x101bb9c4*/
return -8; /*0x101bb9cf*/
}
v6 = sub_101CBA20(a1: dword_105C9EE8[v1]); /*0x101bba0d*/
if ( v6 >= 0 ) /*0x101bba14*/
*v4 = 3; /*0x101bba16*/
CWnd::UnlockRenderTarget(this: v5); /*0x101bba1c*/
return v6; /*0x101bba22*/
}
}
