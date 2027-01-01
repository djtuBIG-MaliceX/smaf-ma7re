// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101523B0
// address: 0x101523b0
// end: 0x10152566
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101523B0(CWnd *a1, int a2)
{
int v2; // edi
CWnd *v3; // ecx
int v4; // edx
int *v5; // eax
int v6; // ecx
int v7; // edx
bool v9; // zf

v2 = (int)a1 + 1; /*0x101523b9*/
sub_10027E70(); /*0x101523bc*/
if ( byte_1077F9C8 != 0 ) /*0x101523c8*/
{
v3 = dword_1077F9CC; /*0x101523ce*/
if ( dword_1077F9CC == (CWnd *)2 && v2 > 0 && v2 <= 4 && dword_1077FC9C[8 * v2] == 2 ) /*0x101523fe*/
{
v4 = 1; /*0x1015240f*/
v5 = &dword_1077FCCC; /*0x10152414*/
while ( 1 ) /*0x10152422*/
{
if ( v4 != v2 ) /*0x10152422*/
{
v3 = a1; /*0x10152424*/
if ( ((1 << (char)a1) & *v5) != 0 ) /*0x1015242f*/
break; /*0x1015242f*/
}
v5 += 8; /*0x10152435*/
++v4; /*0x10152438*/
if ( (int)v5 > (int)&dword_1077FD2C ) /*0x1015243e*/
{
v6 = dword_1077FCB0[8 * v2]; /*0x10152440*/
v7 = dword_104FD1E0[v2]; /*0x10152446*/
dword_1077FC9C[8 * v2] = 3; /*0x10152463*/
sub_10164290(a1: v7, a2: v6); /*0x10152469*/
if ( (dword_1077FCAC[8 * v2] & 1) != 0 ) /*0x10152479*/
dword_1077FCBC = 3; /*0x1015247b*/
if ( (dword_1077FCAC[8 * v2] & 2) != 0 ) /*0x10152488*/
dword_1077FCDC = 3; /*0x1015248a*/
if ( (dword_1077FCAC[8 * v2] & 4) != 0 ) /*0x10152497*/
dword_1077FCFC = 3; /*0x10152499*/
if ( (dword_1077FCAC[8 * v2] & 8) != 0 ) /*0x101524a9*/
dword_1077FD1C = 3; /*0x101524ab*/
sub_10164260(a1: dword_104FD1E0[v2], a2: 52, a3: a2, a4: 0); /*0x101524c2*/
if ( sub_101642C0(a1: dword_104FD1E0[v2]) >= 0 ) /*0x101524db*/
{
dword_1077FCB0[8 * v2] = 0; /*0x101524df*/
CWnd::UnlockRenderTarget(this: v3); /*0x101524e5*/
return 0; /*0x101524f3*/
}
v9 = (dword_1077FCAC[8 * v2] & 1) == 0; /*0x10152504*/
dword_1077FC9C[8 * v2] = 2; /*0x10152510*/
if ( !v9 ) /*0x10152516*/
dword_1077FCBC = 2; /*0x10152518*/
if ( (dword_1077FCAC[8 * v2] & 2) != 0 ) /*0x10152524*/
dword_1077FCDC = 2; /*0x10152526*/
if ( (dword_1077FCAC[8 * v2] & 4) != 0 ) /*0x10152532*/
dword_1077FCFC = 2; /*0x10152534*/
if ( (dword_1077FCAC[8 * v2] & 8) != 0 ) /*0x1015253f*/
dword_1077FD1C = 2; /*0x10152541*/
break; /*0x10152541*/
}
}
}
}
CWnd::UnlockRenderTarget(this: v3); /*0x10152558*/
return -1; /*0x10152406*/
}
