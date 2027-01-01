// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10152570
// address: 0x10152570
// end: 0x10152682
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10152570(CWnd *a1)
{
int v1; // edi
CWnd *v2; // ecx
int v3; // eax
int v4; // edx
int *v5; // eax
bool v6; // zf

v1 = (int)a1 + 1; /*0x10152576*/
sub_10027E70(); /*0x10152579*/
if ( byte_1077F9C8 != 0 && dword_1077F9CC == (CWnd *)2 && v1 > 0 && v1 <= 4 ) /*0x101525b4*/
{
v3 = dword_1077FC9C[8 * v1]; /*0x101525bc*/
if ( v3 >= 3 && v3 != 4 ) /*0x101525ce*/
{
v4 = 1; /*0x101525d4*/
v5 = &dword_1077FCCC; /*0x101525d9*/
while ( 1 ) /*0x101525e2*/
{
if ( v4 != v1 ) /*0x101525e2*/
{
v2 = a1; /*0x101525e4*/
if ( ((1 << (char)a1) & *v5) != 0 ) /*0x101525ef*/
break; /*0x101525ef*/
}
v5 += 8; /*0x101525f6*/
++v4; /*0x101525f9*/
if ( (int)v5 > (int)&dword_1077FD2C ) /*0x101525ff*/
{
if ( sub_101642E0(a1: dword_104FD1E0[v1]) < 0 ) /*0x10152615*/
break; /*0x10152615*/
v6 = (dword_1077FCAC[8 * v1] & 1) == 0; /*0x10152617*/
dword_1077FC9C[8 * v1] = 2; /*0x1015261e*/
if ( !v6 ) /*0x10152624*/
dword_1077FCBC = 2; /*0x10152626*/
if ( (dword_1077FCAC[8 * v1] & 2) != 0 ) /*0x10152632*/
dword_1077FCDC = 2; /*0x10152634*/
if ( (dword_1077FCAC[8 * v1] & 4) != 0 ) /*0x10152641*/
dword_1077FCFC = 2; /*0x10152643*/
if ( (dword_1077FCAC[8 * v1] & 8) != 0 ) /*0x10152650*/
dword_1077FD1C = 2; /*0x10152652*/
CWnd::UnlockRenderTarget(this: v2); /*0x1015265a*/
return 0; /*0x10152665*/
}
}
}
}
CWnd::UnlockRenderTarget(this: v2); /*0x10152673*/
return -1; /*0x1015258c*/
}
