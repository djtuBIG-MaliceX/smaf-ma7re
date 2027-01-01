// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E3730
// address: 0x101e3730
// end: 0x101e37f6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101E3730@<eax>(int a1@<eax>)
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

v2 = *(unsigned int **)(a1 + 4); /*0x101e3734*/
if ( v2[16] != 0 ) /*0x101e373f*/
{
v3 = v2 + 1114; /*0x101e3745*/
for ( i = 16; i != 0; --i ) /*0x101e374b*/
{
*(v3 - 1) = 0; /*0x101e3750*/
*v3 = 0; /*0x101e3753*/
v3 += 2; /*0x101e3755*/
}
v5 = v2[6]; /*0x101e375c*/
v6 = (_BYTE *)v2[16]; /*0x101e3763*/
for ( j = 0; v5 >= 8; v6 = &v10[v14] ) /*0x101e376a*/
{
if ( j >= 0x10 ) /*0x101e3775*/
break; /*0x101e3775*/
v7 = (unsigned __int8)v6[2]; /*0x101e3777*/
HIBYTE(v8) = *v6; /*0x101e377d*/
v9 = (unsigned __int8)v6[3]; /*0x101e377f*/
v10 = v6 + 8; /*0x101e3783*/
LOBYTE(v8) = *(v10 - 7); /*0x101e3786*/
v11 = v7 | (v8 << 8); /*0x101e378c*/
BYTE1(v7) = *(v10 - 4); /*0x101e3790*/
v12 = v9 | (v11 << 8); /*0x101e3796*/
LOBYTE(v7) = *(v10 - 3); /*0x101e379c*/
v13 = (unsigned __int8)*(v10 - 1) | (((unsigned __int8)*(v10 - 2) | ((unsigned __int16)v7 << 8)) << 8); /*0x101e37ab*/
v14 = v13; /*0x101e37b2*/
if ( v12 == 1163417430 ) /*0x101e37b4*/
{
sub_101E3680(a1: (int)v10, a2: a1, a3: v13); /*0x101e37b9*/
}
else if ( v12 == 1163417167 && sub_101E33F0(a1, a2: v10, a3: v13) == 1 ) /*0x101e37d8*/
{
++j; /*0x101e37da*/
}
v5 += -8 - v14; /*0x101e37e5*/
}
}
return 0; /*0x101e37f0*/
}
