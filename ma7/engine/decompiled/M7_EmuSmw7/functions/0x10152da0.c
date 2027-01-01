// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10152DA0
// address: 0x10152da0
// end: 0x10152eb3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10152DA0(int a1)
{
int v1; // edi
CWnd *v2; // ecx
int v3; // eax

v1 = a1 + 1; /*0x10152da6*/
sub_10027E70(); /*0x10152da9*/
if ( byte_1077F9C8 != 0 /*0x10152e27*/
&& (v2 = dword_1077F9CC, dword_1077F9CC == (CWnd *)2)
&& v1 > 0
&& v1 <= 4
&& dword_1077FC9C[8 * v1] == 2
&& sub_10164240(a1: dword_104FD1E0[v1]) >= 0
&& sub_101641A0(a1: dword_104FD1E0[v1]) >= 0 )
{
dword_1077FC9C[8 * v1] = 1; /*0x10152e2e*/
--BYTE2(dword_1077F9E4); /*0x10152e34*/
dword_1077FCAC[8 * v1] = 0; /*0x10152e3a*/
dword_1077FA18[v1] = 0; /*0x10152e44*/
v3 = ~(1 << a1); /*0x10152e6b*/
dword_1077FCEC &= v3; /*0x10152e75*/
dword_1077FCCC &= v3; /*0x10152e7b*/
dword_1077FD0C &= v3; /*0x10152e81*/
dword_1077FD2C &= v3; /*0x10152e87*/
CWnd::UnlockRenderTarget(this: (CWnd *)dword_1077FD2C); /*0x10152e8f*/
return 0; /*0x10152e94*/
}
else
{
CWnd::UnlockRenderTarget(this: v2); /*0x10152ea8*/
return -1; /*0x10152eae*/
}
}
