// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10152C30
// address: 0x10152c30
// end: 0x10152c8e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10152C30(int a1)
{
int v1; // esi
CWnd *v2; // ecx
CWnd *v3; // ecx
int v5; // [esp+4h] [ebp-4h] BYREF

v5 = 0; /*0x10152c36*/
v1 = a1 + 1; /*0x10152c3e*/
sub_10027E70(); /*0x10152c3f*/
if ( byte_1077F9C8 != 0 && dword_1077F9CC == (CWnd *)2 && v1 > 0 && v1 <= 4 ) /*0x10152c5d*/
{
sub_10164260(a1: dword_104FD1E0[v1], a2: 127, a3: 0, a4: (int)&v5); /*0x10152c70*/
CWnd::UnlockRenderTarget(this: v3); /*0x10152c78*/
return v5; /*0x10152c7d*/
}
else
{
CWnd::UnlockRenderTarget(this: v2); /*0x10152c84*/
return 0; /*0x10152c89*/
}
}
