// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C0420
// address: 0x100c0420
// end: 0x100c0520
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100C0420(char a1, unsigned int *a2)
{
unsigned int *v2; // edx
int v4; // ebp
_BYTE *v5; // eax
int i; // ecx
unsigned int v7; // ecx
unsigned int v8; // eax
unsigned int v9; // esi
unsigned int v10; // ecx
unsigned int v11; // eax
unsigned int v12; // edi
unsigned int *v13; // ecx
int v14; // ebp
unsigned int v15; // eax
unsigned int v16; // ebx
unsigned int *v17; // [esp+0h] [ebp-18h]
int v18; // [esp+4h] [ebp-14h]
_DWORD v19[4]; // [esp+8h] [ebp-10h] BYREF
unsigned int v20; // [esp+1Ch] [ebp+4h]

v2 = a2; /*0x100c0420*/
if ( *a2 > 4 ) /*0x100c0433*/
return -2; /*0x100c0435*/
v4 = 112 * (a1 & 3) + dword_10991500; /*0x100c0448*/
v18 = v4; /*0x100c044b*/
v5 = (_BYTE *)(v4 + 76); /*0x100c044f*/
for ( i = 4; i != 0; --i ) /*0x100c0452*/
{
*v5 = 0; /*0x100c0457*/
v5 += 8; /*0x100c045a*/
}
v7 = a2[2]; /*0x100c0463*/
v19[0] = a2[1]; /*0x100c0466*/
v8 = a2[3]; /*0x100c046a*/
v9 = *a2; /*0x100c046e*/
v19[1] = v7; /*0x100c0470*/
v10 = a2[4]; /*0x100c0474*/
v19[2] = v8; /*0x100c0477*/
v11 = 0; /*0x100c047b*/
v19[3] = v10; /*0x100c0480*/
if ( v9 != 0 ) /*0x100c0484*/
{
do /*0x100c049d*/
{
if ( v19[v11] > *(_DWORD *)(v4 + 16) ) /*0x100c0494*/
return -2; /*0x100c0516*/
++v11; /*0x100c049a*/
}
while ( v11 < v9 ); /*0x100c049d*/
v12 = 1; /*0x100c04a3*/
v13 = v19; /*0x100c04a8*/
v14 = v4 + 72; /*0x100c04ac*/
do /*0x100c0500*/
{
v15 = *v13; /*0x100c04b2*/
v16 = v12; /*0x100c04b4*/
v20 = v12; /*0x100c04b6*/
if ( v12 < v9 ) /*0x100c04ba*/
{
do /*0x100c04e5*/
{
v17 = &v19[v16]; /*0x100c04c4*/
if ( v15 > *v17 ) /*0x100c04cc*/
{
v15 = *v17; /*0x100c04d2*/
*v17 = *v13; /*0x100c04d6*/
v16 = v20; /*0x100c04d8*/
*v13 = v15; /*0x100c04dc*/
}
v20 = ++v16; /*0x100c04e1*/
}
while ( v16 < v9 ); /*0x100c04e5*/
v2 = a2; /*0x100c04e7*/
}
*(_DWORD *)v14 = v15; /*0x100c04eb*/
*(_BYTE *)(v14 + 4) = 1; /*0x100c04ee*/
v9 = *v2; /*0x100c04f2*/
v14 += 8; /*0x100c04f4*/
++v12; /*0x100c04f7*/
++v13; /*0x100c04fb*/
}
while ( v12 - 1 < *v2 ); /*0x100c0500*/
v4 = v18; /*0x100c0502*/
}
*(_BYTE *)(v4 + 62) = 0; /*0x100c0509*/
return 0; /*0x100c043a*/
}
