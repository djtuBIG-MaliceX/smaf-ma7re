// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10152980
// address: 0x10152980
// end: 0x10152a00
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10152980(int a1)
{
int v1; // esi
CWnd *v2; // ecx
CWnd *v3; // ecx
int v4; // esi
int v6; // [esp+4h] [ebp-4h] BYREF

v6 = 0; /*0x10152986*/
v1 = a1 + 1; /*0x1015298e*/
sub_10027E70(); /*0x1015298f*/
if ( byte_1077F9C8 != 0 && dword_1077F9CC == (CWnd *)2 && v1 > 0 && v1 <= 4 && dword_1077FC9C[8 * v1] != 1 ) /*0x101529bb*/
{
if ( sub_10164260(a1: dword_104FD1E0[v1], a2: 5, a3: 0, a4: (int)&v6) < 0 ) /*0x101529d8*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x101529eb*/
return -1; /*0x101529f0*/
}
else
{
v4 = v6; /*0x101529da*/
CWnd::UnlockRenderTarget(this: v3); /*0x101529de*/
return v4; /*0x101529e3*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v2); /*0x101529f5*/
return -1; /*0x101529fa*/
}
}
