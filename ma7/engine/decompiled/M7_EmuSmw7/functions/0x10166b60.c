// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10166B60
// address: 0x10166b60
// end: 0x10166d22
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10166B60(_DWORD *a1, _BYTE *a2, unsigned int a3, _DWORD *a4)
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

if ( a3 < 9 ) /*0x10166b70*/
return -28; /*0x10166b7c*/
if ( *a2 != 88 || a2[1] != 77 || a2[2] != 70 || a2[3] != 95 ) /*0x10166b9f*/
return -16; /*0x10166d18*/
if ( a2[5] != 46 || a2[6] != 48 || a2[7] != 48 ) /*0x10166bbf*/
return -27; /*0x10166d16*/
if ( a2[4] == 49 ) /*0x10166bce*/
{
a1[1] = 0; /*0x10166c15*/
v5 = 8; /*0x10166c1c*/
}
else
{
if ( a2[4] != 50 ) /*0x10166bd1*/
return -27; /*0x10166bdf*/
if ( a3 < 0x11 ) /*0x10166be3*/
return -28; /*0x10166be3*/
a1[1] = 1; /*0x10166bf0*/
a1[2] = sub_1023D3F0(a1: a2 + 8); /*0x10166bff*/
a1[3] = sub_1023D3F0(a1: a2 + 12); /*0x10166c07*/
v5 = 16; /*0x10166c0a*/
}
v6 = sub_10025F10(a1: a3 - v5, a2: (int)&a2[v5], a3: (int *)&v16); /*0x10166c2b*/
if ( v6 < 0 ) /*0x10166c35*/
return -28; /*0x10166c35*/
if ( v16 > a3 ) /*0x10166c43*/
return -28; /*0x10166c43*/
v7 = v6 + v5; /*0x10166c49*/
v18 = v16; /*0x10166c4f*/
v8 = &a2[v7]; /*0x10166c53*/
v9 = sub_10025F10(a1: v16 - v7, a2: (int)&a2[v7], a3: (int *)&v16); /*0x10166c59*/
if ( v9 < 0 ) /*0x10166c63*/
return -28; /*0x10166c63*/
v10 = v16 + v9; /*0x10166c71*/
v11 = v10 + v7; /*0x10166c73*/
if ( v11 > v18 ) /*0x10166c77*/
return -28; /*0x10166c77*/
a1[7] = v8; /*0x10166c85*/
a1[8] = v10; /*0x10166c8e*/
v12 = sub_10025F10(a1: v18 - v11, a2: (int)&a2[v11], a3: (int *)&v16); /*0x10166c91*/
if ( v12 < 0 ) /*0x10166c9b*/
return -28; /*0x10166c9b*/
if ( v16 >= v18 ) /*0x10166ca5*/
return -28; /*0x10166ca5*/
v13 = v12 + v11; /*0x10166ca7*/
v14 = sub_10025F10(a1: v18 - v13, a2: (int)&a2[v13], a3: (int *)&v17); /*0x10166cb3*/
if ( v14 < 0 || v17 >= v18 ) /*0x10166cc9*/
return -28; /*0x10166d0b*/
if ( v13 + v14 > v16 || v16 > v17 ) /*0x10166cd7*/
return -29; /*0x10166cf5*/
v15 = v17 - v16 + 1; /*0x10166ce2*/
*a4 = &a2[v16]; /*0x10166ce3*/
a4[1] = v15; /*0x10166ce5*/
return v18; /*0x10166b72*/
}
