// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CE3D0
// address: 0x101ce3d0
// end: 0x101ce592
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101CE3D0(_DWORD *a1, _BYTE *a2, unsigned int a3, _DWORD *a4)
{
int v5; // ebx
signed int v6; // eax
int v7; // ebx
_BYTE *v8; // esi
signed int v9; // eax
unsigned int v10; // eax
unsigned int v11; // ebx
signed int v12; // eax
unsigned int v13; // ebx
signed int v14; // eax
int v15; // ecx
unsigned int v16; // [esp+8h] [ebp-8h] BYREF
unsigned int v17; // [esp+Ch] [ebp-4h] BYREF
unsigned int v18; // [esp+1Ch] [ebp+Ch]

if ( a3 < 9 ) /*0x101ce3e0*/
return -28; /*0x101ce3ec*/
if ( *a2 != 88 || a2[1] != 77 || a2[2] != 70 || a2[3] != 95 ) /*0x101ce40f*/
return -16; /*0x101ce588*/
if ( a2[5] != 46 || a2[6] != 48 || a2[7] != 48 ) /*0x101ce42f*/
return -27; /*0x101ce586*/
if ( a2[4] == 49 ) /*0x101ce43e*/
{
a1[1] = 0; /*0x101ce485*/
v5 = 8; /*0x101ce48c*/
}
else
{
if ( a2[4] != 50 ) /*0x101ce441*/
return -27; /*0x101ce44f*/
if ( a3 < 0x11 ) /*0x101ce453*/
return -28; /*0x101ce453*/
a1[1] = 1; /*0x101ce460*/
a1[2] = sub_1023D3F0(a1: a2 + 8); /*0x101ce46f*/
a1[3] = sub_1023D3F0(a1: a2 + 12); /*0x101ce477*/
v5 = 16; /*0x101ce47a*/
}
v6 = sub_10025F10(a1: a3 - v5, a2: (int)&a2[v5], a3: (int *)&v16); /*0x101ce49b*/
if ( v6 < 0 ) /*0x101ce4a5*/
return -28; /*0x101ce4a5*/
if ( v16 > a3 ) /*0x101ce4b3*/
return -28; /*0x101ce4b3*/
v7 = v6 + v5; /*0x101ce4b9*/
v18 = v16; /*0x101ce4bf*/
v8 = &a2[v7]; /*0x101ce4c3*/
v9 = sub_10025F10(a1: v16 - v7, a2: (int)&a2[v7], a3: (int *)&v16); /*0x101ce4c9*/
if ( v9 < 0 ) /*0x101ce4d3*/
return -28; /*0x101ce4d3*/
v10 = v16 + v9; /*0x101ce4e1*/
v11 = v10 + v7; /*0x101ce4e3*/
if ( v11 > v18 ) /*0x101ce4e7*/
return -28; /*0x101ce4e7*/
a1[7] = v8; /*0x101ce4f5*/
a1[8] = v10; /*0x101ce4fe*/
v12 = sub_10025F10(a1: v18 - v11, a2: (int)&a2[v11], a3: (int *)&v16); /*0x101ce501*/
if ( v12 < 0 ) /*0x101ce50b*/
return -28; /*0x101ce50b*/
if ( v16 >= v18 ) /*0x101ce515*/
return -28; /*0x101ce515*/
v13 = v12 + v11; /*0x101ce517*/
v14 = sub_10025F10(a1: v18 - v13, a2: (int)&a2[v13], a3: (int *)&v17); /*0x101ce523*/
if ( v14 < 0 || v17 >= v18 ) /*0x101ce539*/
return -28; /*0x101ce57b*/
if ( v13 + v14 > v16 || v16 > v17 ) /*0x101ce547*/
return -29; /*0x101ce565*/
v15 = v17 - v16 + 1; /*0x101ce552*/
*a4 = &a2[v16]; /*0x101ce553*/
a4[1] = v15; /*0x101ce555*/
return v18; /*0x101ce3e2*/
}
