// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101738B0
// address: 0x101738b0
// end: 0x1017397f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101738B0@<eax>(int a1@<eax>)
{
unsigned int *v2; // ecx
_DWORD *v3; // eax
int i; // edx
unsigned int v5; // ebp
_BYTE *v6; // esi
int v7; // ecx
unsigned __int16 v8; // ax
int v9; // edx
_BYTE *v10; // esi
int v11; // eax
int v12; // eax
unsigned int v13; // ecx
unsigned int v14; // edi
unsigned int j; // [esp+8h] [ebp-4h]

v2 = *(unsigned int **)(a1 + 4); /*0x101738b4*/
if ( v2[16] != 0 ) /*0x101738bf*/
{
v3 = v2 + 1114; /*0x101738c5*/
for ( i = 16; i != 0; --i ) /*0x101738cb*/
{
*(v3 - 1) = 0; /*0x101738d0*/
*v3 = 0; /*0x101738d3*/
v3 += 2; /*0x101738d5*/
}
v5 = v2[6]; /*0x101738dc*/
v6 = (_BYTE *)v2[16]; /*0x101738e3*/
for ( j = 0; v5 >= 8; v6 = &v10[v14] ) /*0x101738ea*/
{
if ( j >= 0x10 ) /*0x101738f5*/
break; /*0x101738f5*/
v7 = (unsigned __int8)v6[2]; /*0x101738fb*/
HIBYTE(v8) = *v6; /*0x10173901*/
v9 = (unsigned __int8)v6[3]; /*0x10173903*/
v10 = v6 + 8; /*0x10173907*/
LOBYTE(v8) = *(v10 - 7); /*0x1017390a*/
v11 = v7 | (v8 << 8); /*0x10173910*/
BYTE1(v7) = *(v10 - 4); /*0x10173914*/
v12 = v9 | (v11 << 8); /*0x1017391a*/
LOBYTE(v7) = *(v10 - 3); /*0x10173920*/
v13 = (unsigned __int8)*(v10 - 1) | (((unsigned __int8)*(v10 - 2) | ((unsigned __int16)v7 << 8)) << 8); /*0x1017392f*/
v14 = v13; /*0x10173936*/
if ( v12 == 1163417430 ) /*0x10173938*/
{
sub_10173800(a1: (int)v10, a2: a1, a3: v13); /*0x1017393d*/
}
else if ( v12 == 1163417167 && sub_101735B0(a1: v13, a2: a1, a3: v10) == 1 ) /*0x1017395d*/
{
++j; /*0x1017395f*/
}
v5 += -8 - v14; /*0x1017396a*/
}
}
return 0; /*0x10173979*/
}
