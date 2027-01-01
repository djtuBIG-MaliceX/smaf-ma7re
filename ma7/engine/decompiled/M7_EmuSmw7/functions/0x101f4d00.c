// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F4D00
// address: 0x101f4d00
// end: 0x101f4fcf
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101F4D00(int a1, int a2, char a3, char a4, char a5, _BYTE *a6)
{
int v6; // edi
char *v7; // esi
int v8; // ebx
int v9; // eax
int v10; // eax
unsigned int v11; // ecx
char v13; // dl
char v14; // cl
char v15; // bl
unsigned int v16; // eax
int v17; // ecx
unsigned int v18; // edi
unsigned int v19; // ecx
char v20; // bl
unsigned int v21; // ecx
unsigned int v22; // ecx
unsigned int v23; // ecx
unsigned int v24; // ecx
unsigned int v25; // ecx
unsigned int v26; // edi
unsigned int v27; // ecx
unsigned int v28; // ecx
unsigned int v29; // [esp+10h] [ebp-8h] BYREF
__int16 v30; // [esp+14h] [ebp-4h]
char v31; // [esp+16h] [ebp-2h]
char v32; // [esp+24h] [ebp+Ch]
int v33; // [esp+28h] [ebp+10h]
unsigned int v34; // [esp+28h] [ebp+10h]
int v35; // [esp+2Ch] [ebp+14h]

v35 = a5 & 0x7F; /*0x101f4d1a*/
v6 = a3 & 0xF; /*0x101f4d1e*/
v7 = &byte_10A50968[26064 * a1 + 30 * v6]; /*0x101f4d2e*/
v8 = a4 & 0x7F; /*0x101f4d39*/
v33 = v8; /*0x101f4d41*/
v9 = sub_101F2EE0(a1: v6, a2: a1, a3: v8, a4: (int)&v29); /*0x101f4d45*/
if ( v9 >= 0 ) /*0x101f4d4f*/
{
v14 = v7[2] + 1; /*0x101f4dab*/
v15 = v6 + 8 * a1; /*0x101f4db0*/
v7[2] = v14; /*0x101f4db3*/
if ( v14 == 1 || v9 != 1 || (unsigned __int8)v7[4] >= 0x80u ) /*0x101f4dc1*/
*((_WORD *)v7 + 14) = v30; /*0x101f4dc8*/
if ( v31 != 0 ) /*0x101f4dd2*/
{
if ( a2 >= 0 ) /*0x101f4df1*/
LOBYTE(v35) = sub_101F2EB0(a1: v35); /*0x101f4dfc*/
v16 = sub_101F31F0(a1: v33, a2: *((unsigned __int16 *)v7 + 14), a3: v6, a4: a1); /*0x101f4e0b*/
v15 |= 0x40u; /*0x101f4e13*/
}
else
{
v16 = sub_101F3120(a1, a2: *((_WORD *)v7 + 14), a3: v6, a4: v33); /*0x101f4de1*/
}
v32 = v15; /*0x101f4e1a*/
if ( (unsigned __int8)v7[4] >= 0x80u ) /*0x101f4e1e*/
{
if ( v31 != 0 ) /*0x101f4e38*/
v34 = 1008; /*0x101f4e4f*/
else
v34 = (unsigned __int16)word_10669DC0[v30 & 0x7F]; /*0x101f4e49*/
}
else
{
v34 = (unsigned __int16)word_10669DC0[v33]; /*0x101f4e2c*/
}
v17 = a2; /*0x101f4e57*/
v18 = 0; /*0x101f4e5f*/
if ( a2 >= 0 ) /*0x101f4e63*/
{
if ( a2 > 127 ) /*0x101f4e6c*/
{
do /*0x101f4e84*/
{
if ( v18 >= 2 ) /*0x101f4e73*/
break; /*0x101f4e73*/
v20 = v17 & 0x7F; /*0x101f4e77*/
v17 >>= 7; /*0x101f4e7a*/
a6[v18++] = v20; /*0x101f4e7d*/
}
while ( v17 > 127 ); /*0x101f4e84*/
}
a6[v18] = v17 | 0x80; /*0x101f4e89*/
v19 = v18 + 1; /*0x101f4e8c*/
}
else
{
v19 = 0; /*0x101f4e65*/
}
if ( (unsigned __int8)v7[4] >= 0x80u ) /*0x101f4e93*/
{
a6[v19] = 0x80; /*0x101f4e99*/
v21 = v19 + 1; /*0x101f4ea0*/
a6[v21] = v7[3] | 0x80; /*0x101f4ea4*/
v22 = v21 + 1; /*0x101f4ea7*/
if ( a2 >= 0 ) /*0x101f4eaa*/
a6[v22++] = 0x80; /*0x101f4eac*/
a6[v22] = -118; /*0x101f4eb1*/
v23 = v22 + 1; /*0x101f4eb5*/
a6[v23] = -112; /*0x101f4eb6*/
v19 = v23 + 1; /*0x101f4eba*/
if ( a2 >= 0 ) /*0x101f4ebd*/
a6[v19++] = 0x80; /*0x101f4ebf*/
v7[2] = 1; /*0x101f4ec4*/
}
a6[v19] = 0x80; /*0x101f4ecc*/
v24 = v19 + 1; /*0x101f4ed3*/
a6[v24] = v32 | 0x80; /*0x101f4ed4*/
v25 = v24 + 1; /*0x101f4eda*/
if ( v7[2] == 1 ) /*0x101f4ede*/
{
if ( a2 >= 0 ) /*0x101f4eea*/
a6[v25++] = 0x80; /*0x101f4eec*/
v26 = v29; /*0x101f4ef1*/
a6[v25] = -127; /*0x101f4ef5*/
v27 = v25 + 1; /*0x101f4ef9*/
a6[v27] = (v26 >> 15) & 3; /*0x101f4f02*/
a6[++v27] = BYTE1(v26) & 0x7F; /*0x101f4f0e*/
a6[++v27] = (v26 >> 1) & 0x7F; /*0x101f4f19*/
a6[v27 + 1] = (v34 >> 7) & 0x3F; /*0x101f4f26*/
a6[++v27 + 1] = v34 & 0x7F; /*0x101f4f32*/
a6[++v27 + 1] = v35 & 0x7C; /*0x101f4f3e*/
a6[++v27 + 1] = (v16 >> 7) & 0x3F; /*0x101f4f4b*/
a6[++v27 + 1] = v16 & 0x7F; /*0x101f4f52*/
a6[++v27 + 1] = v7[15]; /*0x101f4f5a*/
v27 += 2; /*0x101f4f64*/
a6[v27] = v7[1] | 0xC0; /*0x101f4f65*/
v7[3] = v32; /*0x101f4f6d*/
return v27 + 1; /*0x101f4f73*/
}
else
{
if ( a2 >= 0 ) /*0x101f4f80*/
a6[v25++] = 0x80; /*0x101f4f82*/
a6[v25] = -124; /*0x101f4f91*/
a6[v25 + 1] = (v34 >> 7) & 0x3F; /*0x101f4f95*/
v28 = v25 + 1; /*0x101f4f9d*/
a6[v28 + 1] = v34 & 0x7F; /*0x101f4fa1*/
a6[++v28 + 1] = v35 & 0x7C; /*0x101f4fad*/
v28 += 2; /*0x101f4fba*/
a6[v28] = (v16 >> 7) & 0x3F; /*0x101f4fbb*/
a6[++v28] = v16 | 0x80; /*0x101f4fc3*/
return v28 + 1; /*0x101f4fc8*/
}
}
else
{
v10 = a2; /*0x101f4d51*/
v11 = 0; /*0x101f4d59*/
if ( a2 >= 0 ) /*0x101f4d5d*/
{
if ( a2 > 127 ) /*0x101f4d76*/
{
do /*0x101f4d8c*/
{
if ( v11 >= 2 ) /*0x101f4d7b*/
break; /*0x101f4d7b*/
v13 = v10 & 0x7F; /*0x101f4d7f*/
v10 >>= 7; /*0x101f4d82*/
a6[v11++] = v13; /*0x101f4d85*/
}
while ( v10 > 127 ); /*0x101f4d8c*/
}
a6[v11] = v10 | 0x80; /*0x101f4d90*/
a6[v11 + 1] = -89; /*0x101f4d96*/
a6[v11 + 2] = 0x80; /*0x101f4d9c*/
return v11 + 3; /*0x101f4da2*/
}
else
{
*a6 = -89; /*0x101f4d61*/
a6[1] = 0x80; /*0x101f4d67*/
return 2; /*0x101f4d6d*/
}
}
}
