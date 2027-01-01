// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10152BA0
// address: 0x10152ba0
// end: 0x10152c2e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10152BA0(int a1, int a2)
{
int v2; // esi
CWnd *v3; // ecx
int v4; // edi
int v5; // esi

v2 = a1 + 1; /*0x10152ba5*/
sub_10027E70(); /*0x10152ba6*/
if ( byte_1077F9C8 != 0 /*0x10152c03*/
&& (v3 = dword_1077F9CC, dword_1077F9CC == (CWnd *)2)
&& v2 > 0
&& v2 <= 4
&& (v4 = 8 * v2, dword_1077FC9C[8 * v2] == 2)
&& (v5 = sub_10164260(a1: dword_104FD1E0[v2], a2: 126, a3: a2, a4: 0)) >= 0 )
{
dword_1077FCAC[v4] = a2; /*0x10152c05*/
CWnd::UnlockRenderTarget(this: v3); /*0x10152c0b*/
return v5; /*0x10152c12*/
}
else
{
CWnd::UnlockRenderTarget(this: v3); /*0x10152c24*/
return -1; /*0x10152c29*/
}
}
