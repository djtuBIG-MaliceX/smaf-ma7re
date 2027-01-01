// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10180120
// address: 0x10180120
// end: 0x101802fe
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_10180120@<eax>(unsigned __int8 *eax0@<eax>, unsigned int a2@<edx>, int a1)
{
int v4; // ecx
int v5; // esi
unsigned __int8 *v6; // eax
int v7; // ecx
unsigned __int8 *v8; // eax
unsigned int v9; // ecx
_WORD *v10; // esi
unsigned int v11; // edx
unsigned int v12; // ebx
__int16 v13; // cx
unsigned __int8 *v14; // eax
unsigned int v15; // edx
unsigned int v16; // edi
int *v17; // esi
int v18; // ecx
_WORD *v19; // [esp+4h] [ebp-8h]
char v20; // [esp+8h] [ebp-4h]

if ( a2 < 0x16 ) /*0x10180127*/
return -16; /*0x1018016c*/
while ( eax0[3] + ((eax0[2] + ((eax0[1] + (*eax0 << 8)) << 8)) << 8) != 1297377380 ) /*0x10180154*/
{
++eax0; /*0x10180156*/
if ( --a2 < 0x16 ) /*0x1018015b*/
return -16; /*0x10180166*/
}
v4 = eax0[4]; /*0x10180176*/
v5 = eax0[5]; /*0x1018017a*/
v6 = eax0 + 4; /*0x1018017e*/
if ( v6[3] + ((v6[2] + ((v5 + (v4 << 8)) << 8)) << 8) != 6 ) /*0x1018019b*/
return -19; /*0x1018019d*/
v7 = v6[4]; /*0x101801ae*/
v8 = v6 + 4; /*0x101801b2*/
v9 = v8[1] + (v7 << 8); /*0x101801bd*/
v10 = (_WORD *)(*(_DWORD *)(a1 + 4) + 16); /*0x101801bf*/
v11 = a2 - 8; /*0x101801c2*/
v19 = v10; /*0x101801c8*/
v20 = v9; /*0x101801cc*/
if ( v9 > 1 ) /*0x101801d0*/
return -50; /*0x101801d3*/
v12 = v8[3] + (v8[2] << 8); /*0x101801e9*/
if ( v12 == 0 || v9 == 0 && v12 != 1 ) /*0x10180200*/
return -51; /*0x101801ef*/
if ( v12 > 0x20 ) /*0x10180205*/
v12 = 32; /*0x10180207*/
*(_BYTE *)(*(_DWORD *)(a1 + 4) + 36) = v12; /*0x1018020c*/
v13 = v8[5] + (v8[4] << 8); /*0x1018021a*/
*v10 = v13 & 0x7FFF; /*0x10180226*/
if ( v13 < 0 || (v13 & 0x7FFF) == 0 ) /*0x10180232*/
return -52; /*0x101802f4*/
v14 = v8 + 6; /*0x10180238*/
v15 = v11 - 6; /*0x1018023b*/
v16 = 0; /*0x1018023e*/
v17 = (int *)(v10 + 40); /*0x10180249*/
do /*0x101802d5*/
{
if ( v15 < 8 ) /*0x10180253*/
return -19; /*0x10180253*/
while ( v14[3] + ((v14[2] + ((v14[1] + (*v14 << 8)) << 8)) << 8) != 1297379947 ) /*0x10180279*/
{
++v14; /*0x1018027b*/
if ( --v15 < 8 ) /*0x10180280*/
return -19; /*0x10180280*/
}
v18 = v14[7] + ((v14[6] + ((v14[5] + (v14[4] << 8)) << 8)) << 8); /*0x101802b1*/
if ( v15 < v18 + 8 ) /*0x101802b8*/
return -19; /*0x1018028e*/
v17[1] = (int)(v14 + 8); /*0x101802bd*/
v15 += -8 - v18; /*0x101802c7*/
*v17 = v18; /*0x101802c9*/
++v16; /*0x101802cb*/
v17 += 5; /*0x101802cc*/
v14 += v18 + 8; /*0x101802d1*/
}
while ( v16 < v12 ); /*0x101802d5*/
*((_BYTE *)v19 + 21) = v20; /*0x101802e6*/
return sub_1017FA60(a1); /*0x10180162*/
}
