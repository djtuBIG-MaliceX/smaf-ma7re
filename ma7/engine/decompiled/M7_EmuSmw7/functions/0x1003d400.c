// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003D400
// address: 0x1003d400
// end: 0x1003d4cf
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1003D400@<eax>(int a1@<eax>)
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

v2 = *(unsigned int **)(a1 + 4); /*0x1003d404*/
if ( v2[16] != 0 ) /*0x1003d40f*/
{
v3 = v2 + 1114; /*0x1003d415*/
for ( i = 16; i != 0; --i ) /*0x1003d41b*/
{
*(v3 - 1) = 0; /*0x1003d420*/
*v3 = 0; /*0x1003d423*/
v3 += 2; /*0x1003d425*/
}
v5 = v2[6]; /*0x1003d42c*/
v6 = (_BYTE *)v2[16]; /*0x1003d433*/
for ( j = 0; v5 >= 8; v6 = &v10[v14] ) /*0x1003d43a*/
{
if ( j >= 0x10 ) /*0x1003d445*/
break; /*0x1003d445*/
v7 = (unsigned __int8)v6[2]; /*0x1003d44b*/
HIBYTE(v8) = *v6; /*0x1003d451*/
v9 = (unsigned __int8)v6[3]; /*0x1003d453*/
v10 = v6 + 8; /*0x1003d457*/
LOBYTE(v8) = *(v10 - 7); /*0x1003d45a*/
v11 = v7 | (v8 << 8); /*0x1003d460*/
BYTE1(v7) = *(v10 - 4); /*0x1003d464*/
v12 = v9 | (v11 << 8); /*0x1003d46a*/
LOBYTE(v7) = *(v10 - 3); /*0x1003d470*/
v13 = (unsigned __int8)*(v10 - 1) | (((unsigned __int8)*(v10 - 2) | ((unsigned __int16)v7 << 8)) << 8); /*0x1003d47f*/
v14 = v13; /*0x1003d486*/
if ( v12 == 1163417430 ) /*0x1003d488*/
{
sub_1003D350(a1: (int)v10, a2: a1, a3: v13); /*0x1003d48d*/
}
else if ( v12 == 1163417167 && sub_1003D100(a1: v13, a2: a1, a3: v10) == 1 ) /*0x1003d4ad*/
{
++j; /*0x1003d4af*/
}
v5 += -8 - v14; /*0x1003d4ba*/
}
}
return 0; /*0x1003d4c9*/
}
