// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101FA730
// address: 0x101fa730
// end: 0x101fa8f7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101FA730@<eax>(int a1@<eax>)
{
unsigned int v1; // esi
unsigned int v2; // ebp
unsigned int i; // edi
int v5; // edi
unsigned int v6; // eax
char v7; // [esp+8h] [ebp-4h] BYREF
char v8; // [esp+9h] [ebp-3h]

v1 = 0; /*0x101fa732*/
dword_10A6B358 = a1; /*0x101fa738*/
if ( a1 == 1 ) /*0x101fa73d*/
{
v2 = 364; /*0x101fa745*/
for ( i = 663; i < 0x29F; i += 2 ) /*0x101fa74a*/
{
sub_101CD700(a1: dword_1078CE00[2 * v1], a2: dword_1078CE00[2 * v1]); /*0x101fa759*/
sub_101CD700(a1: dword_1078CE04[2 * v1], a2: dword_1078CE04[2 * v1]); /*0x101fa767*/
v7 = -65; /*0x101fa774*/
v8 = -1; /*0x101fa779*/
sub_101CD700(a1: v2, a2: v2 + 22); /*0x101fa77e*/
sub_101CD4C0(a1: v2, a2: (int)&v7, a3: 2u); /*0x101fa78b*/
sub_101CD700(a1: v2 + 92, a2: v2 + 114); /*0x101fa795*/
sub_101CD4C0(a1: v2 + 92, a2: (int)&v7, a3: 2u); /*0x101fa7a5*/
sub_101CD700(a1: i - 9, a2: i - 8); /*0x101fa7b2*/
sub_101CD700(a1: i - 1, a2: i); /*0x101fa7bf*/
v7 = 127; /*0x101fa7d3*/
v8 = -1; /*0x101fa7d8*/
sub_101CD4C0(a1: 643 - v1, a2: (int)&v7, a3: 2u); /*0x101fa7dd*/
sub_101CD4C0(a1: 650 - v1, a2: (int)&v7, a3: 2u); /*0x101fa7f1*/
if ( dword_10A6B31C[v1] != 255 ) /*0x101fa805*/
{
dword_10A6B30C[v1] = 0x4000; /*0x101fa807*/
sub_101C2AE0(a1: dword_10A6B31C[v1], a2: 0x400u); /*0x101fa81f*/
}
if ( sub_100686D0(a1: dword_10A6A0C0) ) /*0x101fa82e*/
{
v7 = 0; /*0x101fa849*/
v8 = 0; /*0x101fa84e*/
sub_101CD4C0(a1: i - 636, a2: (int)&v7, a3: 2u); /*0x101fa853*/
}
if ( dword_10A6A0B8 == 0 ) /*0x101fa862*/
sub_101CD700(a1: v1 + 670, a2: v1 + 670); /*0x101fa86c*/
++v1; /*0x101fa877*/
v2 += 23; /*0x101fa878*/
}
return 0; /*0x101fa88a*/
}
else
{
v5 = 0; /*0x101fa88f*/
do /*0x101fa8ef*/
{
sub_101FA390(a1: v1); /*0x101fa891*/
if ( dword_10A6B32C[v1] == 2 ) /*0x101fa89e*/
dword_10A6B30C[v1] = 0x4000; /*0x101fa8a0*/
else
dword_10A6B30C[v1] = *(__int16 *)(v5 + dword_10A6B260 + 8); /*0x101fa8b8*/
v6 = dword_10A6B31C[v1]; /*0x101fa8bf*/
if ( v6 != 255 ) /*0x101fa8cb*/
sub_101C2AE0(a1: v6, a2: (unsigned int)dword_10A6B30C[v1] >> 4); /*0x101fa8d9*/
sub_101F9410(a1: v1++); /*0x101fa8e3*/
v5 += 24; /*0x101fa8e9*/
}
while ( v1 < 4 ); /*0x101fa8ef*/
return 0; /*0x101fa8f2*/
}
}
