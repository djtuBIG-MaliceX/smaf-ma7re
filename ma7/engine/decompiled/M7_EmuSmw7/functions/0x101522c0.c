// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101522C0
// address: 0x101522c0
// end: 0x101523ab
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101522C0(CWnd *a1, int a2)
{
int v2; // esi
CWnd *v3; // ecx
int v5; // edx
int *v6; // eax
int v7; // [esp+4h] [ebp-4h] BYREF

v2 = (int)a1 + 1; /*0x101522c6*/
v7 = 0; /*0x101522c7*/
sub_10027E70(); /*0x101522cf*/
if ( byte_1077F9C8 != 0 /*0x10152311*/
&& (v3 = dword_1077F9CC, dword_1077F9CC == (CWnd *)2)
&& v2 > 0
&& v2 <= 4
&& dword_1077FC9C[8 * v2] == 2 )
{
if ( a2 >= 0 ) /*0x10152326*/
{
sub_10164260(a1: dword_104FD1E0[v2], a2: 5, a3: 0, a4: (int)&v7); /*0x10152346*/
if ( a2 < v7 ) /*0x10152354*/
{
v5 = 1; /*0x10152356*/
v6 = &dword_1077FCCC; /*0x1015235b*/
while ( 1 ) /*0x10152363*/
{
if ( v5 != v2 ) /*0x10152363*/
{
v3 = a1; /*0x10152365*/
if ( ((1 << (char)a1) & *v6) != 0 ) /*0x10152372*/
break; /*0x10152372*/
}
v6 += 8; /*0x10152374*/
++v5; /*0x10152377*/
if ( (int)v6 > (int)&dword_1077FD2C ) /*0x1015237d*/
{
dword_1077FCB0[8 * v2] = a2; /*0x1015237f*/
CWnd::UnlockRenderTarget(this: v3); /*0x10152385*/
return 0; /*0x10152391*/
}
}
}
}
CWnd::UnlockRenderTarget(this: v3); /*0x10152328*/
return -1; /*0x1015232f*/
}
else
{
CWnd::UnlockRenderTarget(this: v3); /*0x101523a0*/
return -1; /*0x101523a5*/
}
}
