// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010CBA0
// address: 0x1010cba0
// end: 0x1010cc66
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1010CBA0@<eax>(int a1@<eax>)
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

v2 = *(unsigned int **)(a1 + 4); /*0x1010cba4*/
if ( v2[16] != 0 ) /*0x1010cbaf*/
{
v3 = v2 + 1114; /*0x1010cbb5*/
for ( i = 16; i != 0; --i ) /*0x1010cbbb*/
{
*(v3 - 1) = 0; /*0x1010cbc0*/
*v3 = 0; /*0x1010cbc3*/
v3 += 2; /*0x1010cbc5*/
}
v5 = v2[6]; /*0x1010cbcc*/
v6 = (_BYTE *)v2[16]; /*0x1010cbd3*/
for ( j = 0; v5 >= 8; v6 = &v10[v14] ) /*0x1010cbda*/
{
if ( j >= 0x10 ) /*0x1010cbe5*/
break; /*0x1010cbe5*/
v7 = (unsigned __int8)v6[2]; /*0x1010cbe7*/
HIBYTE(v8) = *v6; /*0x1010cbed*/
v9 = (unsigned __int8)v6[3]; /*0x1010cbef*/
v10 = v6 + 8; /*0x1010cbf3*/
LOBYTE(v8) = *(v10 - 7); /*0x1010cbf6*/
v11 = v7 | (v8 << 8); /*0x1010cbfc*/
BYTE1(v7) = *(v10 - 4); /*0x1010cc00*/
v12 = v9 | (v11 << 8); /*0x1010cc06*/
LOBYTE(v7) = *(v10 - 3); /*0x1010cc0c*/
v13 = (unsigned __int8)*(v10 - 1) | (((unsigned __int8)*(v10 - 2) | ((unsigned __int16)v7 << 8)) << 8); /*0x1010cc1b*/
v14 = v13; /*0x1010cc22*/
if ( v12 == 1163417430 ) /*0x1010cc24*/
{
sub_1010CAF0(a1: (int)v10, a2: a1, a3: v13); /*0x1010cc29*/
}
else if ( v12 == 1163417167 && sub_1010C860(a1, a2: v10, a3: v13) == 1 ) /*0x1010cc48*/
{
++j; /*0x1010cc4a*/
}
v5 += -8 - v14; /*0x1010cc55*/
}
}
return 0; /*0x1010cc60*/
}
