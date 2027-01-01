// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004ACA0
// address: 0x1004aca0
// end: 0x1004ad44
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1004ACA0(int a1, int a2)
{
_DWORD *v3; // edi
unsigned int v4; // ebx
int v5; // esi
int v6; // ebp
unsigned int v7; // eax

if ( a1 == 0 ) /*0x1004aca8*/
return -2; /*0x1004acaf*/
v3 = *(_DWORD **)(a1 + 4); /*0x1004acb1*/
if ( v3 == nullptr || a2 == 0 ) /*0x1004acc5*/
return -2; /*0x1004acbe*/
*v3 = 0; /*0x1004acc8*/
v3[1] = 0; /*0x1004acca*/
v3[2] = 0; /*0x1004accd*/
v4 = *(_DWORD *)(a2 + 12); /*0x1004acd0*/
v5 = *(_DWORD *)(a2 + 8); /*0x1004acd7*/
if ( v4 == 0 || (v4 & 1) != 0 || v5 == 0 ) /*0x1004ace3*/
return -2; /*0x1004acf0*/
v6 = sub_1004A550(a1: v5, a2: v4); /*0x1004acf8*/
if ( v6 >= 0 ) /*0x1004acff*/
{
sub_1004AAE0(a1: v5, a2: v4, a3: v3); /*0x1004ad05*/
v7 = v3[10]; /*0x1004ad0a*/
if ( v7 < 0x14 ) /*0x1004ad10*/
return -22; /*0x1004ad1b*/
if ( v7 > 0x7FFFFFF ) /*0x1004ad21*/
return -23; /*0x1004ad2c*/
v3[1] = *(_DWORD *)(a2 + 8); /*0x1004ad34*/
v3[2] = *(_DWORD *)(a2 + 12); /*0x1004ad3a*/
}
return v6; /*0x1004acaf*/
}
