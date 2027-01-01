// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10256F60
// address: 0x10256f60
// end: 0x10257004
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10256F60(int a1, int a2)
{
_DWORD *v3; // edi
unsigned int v4; // ebx
int v5; // esi
int v6; // ebp
unsigned int v7; // eax

if ( a1 == 0 ) /*0x10256f68*/
return -2; /*0x10256f6f*/
v3 = *(_DWORD **)(a1 + 4); /*0x10256f71*/
if ( v3 == nullptr || a2 == 0 ) /*0x10256f85*/
return -2; /*0x10256f7e*/
*v3 = 0; /*0x10256f88*/
v3[1] = 0; /*0x10256f8a*/
v3[2] = 0; /*0x10256f8d*/
v4 = *(_DWORD *)(a2 + 12); /*0x10256f90*/
v5 = *(_DWORD *)(a2 + 8); /*0x10256f97*/
if ( v4 == 0 || (v4 & 1) != 0 || v5 == 0 ) /*0x10256fa3*/
return -2; /*0x10256fb0*/
v6 = sub_10256830(a1: v5, a2: v4); /*0x10256fb8*/
if ( v6 >= 0 ) /*0x10256fbf*/
{
sub_10256E10(a1: v5, a2: v4, a3: v3); /*0x10256fc5*/
v7 = v3[10]; /*0x10256fca*/
if ( v7 < 0x14 ) /*0x10256fd0*/
return -22; /*0x10256fdb*/
if ( v7 > 0x7FFFFFF ) /*0x10256fe1*/
return -23; /*0x10256fec*/
v3[1] = *(_DWORD *)(a2 + 8); /*0x10256ff4*/
v3[2] = *(_DWORD *)(a2 + 12); /*0x10256ffa*/
}
return v6; /*0x10256f6f*/
}
