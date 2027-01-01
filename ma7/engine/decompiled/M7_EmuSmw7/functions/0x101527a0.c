// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101527A0
// address: 0x101527a0
// end: 0x101528ef
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101527A0(CWnd *a1)
{
int v1; // edi
CWnd *v2; // ecx
int v3; // edx
int *v4; // eax
bool v5; // zf

v1 = (int)a1 + 1; /*0x101527a6*/
sub_10027E70(); /*0x101527a9*/
if ( byte_1077F9C8 != 0 && dword_1077F9CC == (CWnd *)2 && v1 > 0 && v1 <= 4 && dword_1077FC9C[8 * v1] == 5 ) /*0x101527e6*/
{
v3 = 1; /*0x101527f4*/
v4 = &dword_1077FCCC; /*0x101527f9*/
while ( 1 ) /*0x10152802*/
{
if ( v3 != v1 ) /*0x10152802*/
{
v2 = a1; /*0x10152804*/
if ( ((1 << (char)a1) & *v4) != 0 ) /*0x1015280f*/
break; /*0x1015280f*/
}
v4 += 8; /*0x10152811*/
++v3; /*0x10152814*/
if ( (int)v4 > (int)&dword_1077FD2C ) /*0x1015281a*/
{
v5 = (dword_1077FCAC[8 * v1] & 1) == 0; /*0x1015281c*/
dword_1077FC9C[8 * v1] = 3; /*0x10152828*/
if ( !v5 ) /*0x1015282e*/
dword_1077FCBC = 3; /*0x10152830*/
if ( (dword_1077FCAC[8 * v1] & 2) != 0 ) /*0x1015283c*/
dword_1077FCDC = 3; /*0x1015283e*/
if ( (dword_1077FCAC[8 * v1] & 4) != 0 ) /*0x1015284a*/
dword_1077FCFC = 3; /*0x1015284c*/
if ( (dword_1077FCAC[8 * v1] & 8) != 0 ) /*0x1015285b*/
dword_1077FD1C = 3; /*0x1015285d*/
if ( sub_101642C0(a1: dword_104FD1E0[v1]) >= 0 ) /*0x10152876*/
{
CWnd::UnlockRenderTarget(this: v2); /*0x1015287a*/
return 0; /*0x10152885*/
}
v5 = (dword_1077FCAC[8 * v1] & 1) == 0; /*0x10152893*/
dword_1077FC9C[8 * v1] = 5; /*0x1015289f*/
if ( !v5 ) /*0x101528a5*/
dword_1077FCBC = 5; /*0x101528a7*/
if ( (dword_1077FCAC[8 * v1] & 2) != 0 ) /*0x101528b3*/
dword_1077FCDC = 5; /*0x101528b5*/
if ( (dword_1077FCAC[8 * v1] & 4) != 0 ) /*0x101528c1*/
dword_1077FCFC = 5; /*0x101528c3*/
if ( (dword_1077FCAC[8 * v1] & 8) != 0 ) /*0x101528ce*/
dword_1077FD1C = 5; /*0x101528d0*/
break; /*0x101528d0*/
}
}
}
CWnd::UnlockRenderTarget(this: v2); /*0x101528e4*/
return -1; /*0x101527ee*/
}
