// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102496D0
// address: 0x102496d0
// end: 0x10249796
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_102496D0@<eax>(int a1@<eax>)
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

v2 = *(unsigned int **)(a1 + 4); /*0x102496d4*/
if ( v2[16] != 0 ) /*0x102496df*/
{
v3 = v2 + 1114; /*0x102496e5*/
for ( i = 16; i != 0; --i ) /*0x102496eb*/
{
*(v3 - 1) = 0; /*0x102496f0*/
*v3 = 0; /*0x102496f3*/
v3 += 2; /*0x102496f5*/
}
v5 = v2[6]; /*0x102496fc*/
v6 = (_BYTE *)v2[16]; /*0x10249703*/
for ( j = 0; v5 >= 8; v6 = &v10[v14] ) /*0x1024970a*/
{
if ( j >= 0x10 ) /*0x10249715*/
break; /*0x10249715*/
v7 = (unsigned __int8)v6[2]; /*0x10249717*/
HIBYTE(v8) = *v6; /*0x1024971d*/
v9 = (unsigned __int8)v6[3]; /*0x1024971f*/
v10 = v6 + 8; /*0x10249723*/
LOBYTE(v8) = *(v10 - 7); /*0x10249726*/
v11 = v7 | (v8 << 8); /*0x1024972c*/
BYTE1(v7) = *(v10 - 4); /*0x10249730*/
v12 = v9 | (v11 << 8); /*0x10249736*/
LOBYTE(v7) = *(v10 - 3); /*0x1024973c*/
v13 = (unsigned __int8)*(v10 - 1) | (((unsigned __int8)*(v10 - 2) | ((unsigned __int16)v7 << 8)) << 8); /*0x1024974b*/
v14 = v13; /*0x10249752*/
if ( v12 == 1163417430 ) /*0x10249754*/
{
sub_10249620(a1: (int)v10, a2: a1, a3: v13); /*0x10249759*/
}
else if ( v12 == 1163417167 && sub_10249390(a1, a2: v10, a3: v13) == 1 ) /*0x10249778*/
{
++j; /*0x1024977a*/
}
v5 += -8 - v14; /*0x10249785*/
}
}
return 0; /*0x10249790*/
}
