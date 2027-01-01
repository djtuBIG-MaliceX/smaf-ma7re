// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A55E0
// address: 0x100a55e0
// end: 0x100a56a6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100A55E0@<eax>(int a1@<eax>)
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

v2 = *(unsigned int **)(a1 + 4); /*0x100a55e4*/
if ( v2[16] != 0 ) /*0x100a55ef*/
{
v3 = v2 + 1114; /*0x100a55f5*/
for ( i = 16; i != 0; --i ) /*0x100a55fb*/
{
*(v3 - 1) = 0; /*0x100a5600*/
*v3 = 0; /*0x100a5603*/
v3 += 2; /*0x100a5605*/
}
v5 = v2[6]; /*0x100a560c*/
v6 = (_BYTE *)v2[16]; /*0x100a5613*/
for ( j = 0; v5 >= 8; v6 = &v10[v14] ) /*0x100a561a*/
{
if ( j >= 0x10 ) /*0x100a5625*/
break; /*0x100a5625*/
v7 = (unsigned __int8)v6[2]; /*0x100a5627*/
HIBYTE(v8) = *v6; /*0x100a562d*/
v9 = (unsigned __int8)v6[3]; /*0x100a562f*/
v10 = v6 + 8; /*0x100a5633*/
LOBYTE(v8) = *(v10 - 7); /*0x100a5636*/
v11 = v7 | (v8 << 8); /*0x100a563c*/
BYTE1(v7) = *(v10 - 4); /*0x100a5640*/
v12 = v9 | (v11 << 8); /*0x100a5646*/
LOBYTE(v7) = *(v10 - 3); /*0x100a564c*/
v13 = (unsigned __int8)*(v10 - 1) | (((unsigned __int8)*(v10 - 2) | ((unsigned __int16)v7 << 8)) << 8); /*0x100a565b*/
v14 = v13; /*0x100a5662*/
if ( v12 == 1163417430 ) /*0x100a5664*/
{
sub_100A5530(a1: (int)v10, a2: a1, a3: v13); /*0x100a5669*/
}
else if ( v12 == 1163417167 && sub_100A52A0(a1, a2: v10, a3: v13) == 1 ) /*0x100a5688*/
{
++j; /*0x100a568a*/
}
v5 += -8 - v14; /*0x100a5695*/
}
}
return 0; /*0x100a56a0*/
}
