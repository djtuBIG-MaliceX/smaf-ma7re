// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10152690
// address: 0x10152690
// end: 0x1015279a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10152690(CWnd *a1)
{
int v1; // edi
CWnd *v2; // ecx
int v3; // edx
int *v4; // eax
bool v5; // zf

v1 = (int)a1 + 1; /*0x10152696*/
sub_10027E70(); /*0x10152699*/
if ( byte_1077F9C8 != 0 && dword_1077F9CC == (CWnd *)2 && v1 > 0 && v1 <= 4 && dword_1077FC9C[8 * v1] == 3 ) /*0x101526d6*/
{
v3 = 1; /*0x101526e4*/
v4 = &dword_1077FCCC; /*0x101526e9*/
while ( 1 ) /*0x101526f2*/
{
if ( v3 != v1 ) /*0x101526f2*/
{
v2 = a1; /*0x101526f4*/
if ( ((1 << (char)a1) & *v4) != 0 ) /*0x101526ff*/
break; /*0x101526ff*/
}
v4 += 8; /*0x10152701*/
++v3; /*0x10152704*/
if ( (int)v4 > (int)&dword_1077FD2C ) /*0x1015270a*/
{
if ( sub_101642E0(a1: dword_104FD1E0[v1]) < 0 ) /*0x10152720*/
break; /*0x10152720*/
v5 = (dword_1077FCAC[8 * v1] & 1) == 0; /*0x10152722*/
dword_1077FC9C[8 * v1] = 5; /*0x1015272e*/
if ( !v5 ) /*0x10152734*/
dword_1077FCBC = 5; /*0x10152736*/
if ( (dword_1077FCAC[8 * v1] & 2) != 0 ) /*0x10152742*/
dword_1077FCDC = 5; /*0x10152744*/
if ( (dword_1077FCAC[8 * v1] & 4) != 0 ) /*0x10152750*/
dword_1077FCFC = 5; /*0x10152752*/
if ( (dword_1077FCAC[8 * v1] & 8) != 0 ) /*0x1015275e*/
dword_1077FD1C = 5; /*0x10152760*/
CWnd::UnlockRenderTarget(this: v2); /*0x10152767*/
return 0; /*0x10152772*/
}
}
}
CWnd::UnlockRenderTarget(this: v2); /*0x1015278f*/
return -1; /*0x101526de*/
}
