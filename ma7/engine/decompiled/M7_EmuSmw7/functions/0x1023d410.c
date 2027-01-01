// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023D410
// address: 0x1023d410
// end: 0x1023d5d2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1023D410(_DWORD *a1, _BYTE *a2, unsigned int a3, _DWORD *a4)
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

if ( a3 < 9 ) /*0x1023d420*/
return -28; /*0x1023d42c*/
if ( *a2 != 88 || a2[1] != 77 || a2[2] != 70 || a2[3] != 95 ) /*0x1023d44f*/
return -16; /*0x1023d5c8*/
if ( a2[5] != 46 || a2[6] != 48 || a2[7] != 48 ) /*0x1023d46f*/
return -27; /*0x1023d5c6*/
if ( a2[4] == 49 ) /*0x1023d47e*/
{
a1[1] = 0; /*0x1023d4c5*/
v5 = 8; /*0x1023d4cc*/
}
else
{
if ( a2[4] != 50 ) /*0x1023d481*/
return -27; /*0x1023d48f*/
if ( a3 < 0x11 ) /*0x1023d493*/
return -28; /*0x1023d493*/
a1[1] = 1; /*0x1023d4a0*/
a1[2] = sub_1023D3F0(this: a2 + 8); /*0x1023d4af*/
a1[3] = sub_1023D3F0(this: a2 + 12); /*0x1023d4b7*/
v5 = 16; /*0x1023d4ba*/
}
v6 = sub_10025F10(a1: a3 - v5, a2: (int)&a2[v5], a3: (int *)&v16); /*0x1023d4db*/
if ( v6 < 0 ) /*0x1023d4e5*/
return -28; /*0x1023d4e5*/
if ( v16 > a3 ) /*0x1023d4f3*/
return -28; /*0x1023d4f3*/
v7 = v6 + v5; /*0x1023d4f9*/
v18 = v16; /*0x1023d4ff*/
v8 = &a2[v7]; /*0x1023d503*/
v9 = sub_10025F10(a1: v16 - v7, a2: (int)&a2[v7], a3: (int *)&v16); /*0x1023d509*/
if ( v9 < 0 ) /*0x1023d513*/
return -28; /*0x1023d513*/
v10 = v16 + v9; /*0x1023d521*/
v11 = v10 + v7; /*0x1023d523*/
if ( v11 > v18 ) /*0x1023d527*/
return -28; /*0x1023d527*/
a1[7] = v8; /*0x1023d535*/
a1[8] = v10; /*0x1023d53e*/
v12 = sub_10025F10(a1: v18 - v11, a2: (int)&a2[v11], a3: (int *)&v16); /*0x1023d541*/
if ( v12 < 0 ) /*0x1023d54b*/
return -28; /*0x1023d54b*/
if ( v16 >= v18 ) /*0x1023d555*/
return -28; /*0x1023d555*/
v13 = v12 + v11; /*0x1023d557*/
v14 = sub_10025F10(a1: v18 - v13, a2: (int)&a2[v13], a3: (int *)&v17); /*0x1023d563*/
if ( v14 < 0 || v17 >= v18 ) /*0x1023d579*/
return -28; /*0x1023d5bb*/
if ( v13 + v14 > v16 || v16 > v17 ) /*0x1023d587*/
return -29; /*0x1023d5a5*/
v15 = v17 - v16 + 1; /*0x1023d592*/
*a4 = &a2[v16]; /*0x1023d593*/
a4[1] = v15; /*0x1023d595*/
return v18; /*0x1023d422*/
}
