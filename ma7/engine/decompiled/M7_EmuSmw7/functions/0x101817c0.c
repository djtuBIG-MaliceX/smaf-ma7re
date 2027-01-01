// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101817C0
// address: 0x101817c0
// end: 0x10181864
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101817C0(int a1, int a2)
{
_DWORD *v3; // edi
unsigned int v4; // ebx
int v5; // esi
int v6; // ebp
unsigned int v7; // eax

if ( a1 == 0 ) /*0x101817c8*/
return -2; /*0x101817cf*/
v3 = *(_DWORD **)(a1 + 4); /*0x101817d1*/
if ( v3 == nullptr || a2 == 0 ) /*0x101817e5*/
return -2; /*0x101817de*/
*v3 = 0; /*0x101817e8*/
v3[1] = 0; /*0x101817ea*/
v3[2] = 0; /*0x101817ed*/
v4 = *(_DWORD *)(a2 + 12); /*0x101817f0*/
v5 = *(_DWORD *)(a2 + 8); /*0x101817f7*/
if ( v4 == 0 || (v4 & 1) != 0 || v5 == 0 ) /*0x10181803*/
return -2; /*0x10181810*/
v6 = sub_101813D0(a1: v5, a2: v4); /*0x10181818*/
if ( v6 >= 0 ) /*0x1018181f*/
{
sub_10181670(a1: v5, a2: v4, a3: v3); /*0x10181825*/
v7 = v3[10]; /*0x1018182a*/
if ( v7 < 0x14 ) /*0x10181830*/
return -22; /*0x1018183b*/
if ( v7 > 0x7FFFFFF ) /*0x10181841*/
return -23; /*0x1018184c*/
v3[1] = *(_DWORD *)(a2 + 8); /*0x10181854*/
v3[2] = *(_DWORD *)(a2 + 12); /*0x1018185a*/
}
return v6; /*0x101817cf*/
}
