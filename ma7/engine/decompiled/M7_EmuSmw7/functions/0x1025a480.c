// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1025A480
// address: 0x1025a480
// end: 0x1025a675
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1025A480(int a1, int a2, char a3, unsigned int a4, char a5, _BYTE *a6)
{
char *v6; // edi
int v7; // eax
unsigned int v8; // ecx
char v10; // dl
unsigned int v11; // ebx
unsigned int v12; // eax
unsigned int v13; // eax
unsigned int v14; // eax
unsigned int v15; // eax
unsigned int v16; // eax
unsigned int v17; // eax
unsigned int v18; // ebp
unsigned int v19; // eax
unsigned int v20; // eax
unsigned int v21; // [esp+10h] [ebp-8h] BYREF
char v22; // [esp+16h] [ebp-2h]
char v23; // [esp+24h] [ebp+Ch]
char v24; // [esp+2Ch] [ebp+14h]

v24 = a5 & 0x7F; /*0x1025a494*/
v6 = &byte_10A90B20[26064 * a1 + 30 * (a3 & 0xF)]; /*0x1025a4aa*/
if ( sub_102584C0(a1: a3 & 0xF, a2: a1, a3: 64, a4: (int)&v21) >= 0 ) /*0x1025a4c9*/
{
if ( v22 != 0 ) /*0x1025a528*/
{
return sub_1004D720(a1: a2, a2: 0, a3: (int)a6); /*0x1025a665*/
}
else
{
v11 = sub_101F31B0(a1: a4); /*0x1025a53a*/
v23 = (a3 & 0xF) + 8 * a1; /*0x1025a547*/
++v6[2]; /*0x1025a54f*/
v12 = sub_1011BA40(a1: a2, a2: (int)a6); /*0x1025a552*/
if ( (unsigned __int8)v6[4] >= 0x80u ) /*0x1025a55b*/
{
a6[v12] = 0x80; /*0x1025a55d*/
v13 = v12 + 1; /*0x1025a564*/
a6[v13] = v6[3] | 0x80; /*0x1025a568*/
v14 = v13 + 1; /*0x1025a56b*/
if ( a2 >= 0 ) /*0x1025a56e*/
a6[v14++] = 0x80; /*0x1025a570*/
a6[v14] = -118; /*0x1025a575*/
v15 = v14 + 1; /*0x1025a579*/
a6[v15] = -112; /*0x1025a57a*/
v12 = v15 + 1; /*0x1025a57e*/
if ( a2 >= 0 ) /*0x1025a581*/
a6[v12++] = 0x80; /*0x1025a583*/
v6[2] = 1; /*0x1025a588*/
}
a6[v12] = 0x80; /*0x1025a590*/
v16 = v12 + 1; /*0x1025a594*/
a6[v16] = v23 | 0x80; /*0x1025a59a*/
v17 = v16 + 1; /*0x1025a5a0*/
if ( v6[2] == 1 ) /*0x1025a5a4*/
{
if ( a2 >= 0 ) /*0x1025a5a8*/
a6[v17++] = 0x80; /*0x1025a5aa*/
v18 = v21; /*0x1025a5af*/
a6[v17] = -127; /*0x1025a5b3*/
v19 = v17 + 1; /*0x1025a5b7*/
a6[v19] = (v18 >> 15) & 3; /*0x1025a5c0*/
a6[++v19] = BYTE1(v18) & 0x7F; /*0x1025a5cc*/
a6[++v19] = (v18 >> 1) & 0x7F; /*0x1025a5d7*/
a6[v19 + 1] = 0; /*0x1025a5de*/
a6[++v19 + 1] = 0; /*0x1025a5e4*/
a6[++v19 + 1] = v24 & 0x7C; /*0x1025a5ed*/
a6[++v19 + 1] = (v11 >> 7) & 0x3F; /*0x1025a5fa*/
a6[++v19 + 1] = v11 & 0x7F; /*0x1025a602*/
a6[++v19 + 1] = v6[15]; /*0x1025a60a*/
v19 += 2; /*0x1025a612*/
a6[v19] = v6[1] | 0xC0; /*0x1025a616*/
v6[3] = v23; /*0x1025a619*/
return v19 + 1; /*0x1025a61f*/
}
else
{
if ( a2 >= 0 ) /*0x1025a627*/
a6[v17++] = 0x80; /*0x1025a629*/
a6[v17] = -122; /*0x1025a632*/
v20 = v17 + 1; /*0x1025a636*/
a6[v20] = v24 & 0x7C; /*0x1025a63a*/
a6[++v20] = (v11 >> 7) & 0x3F; /*0x1025a646*/
a6[++v20] = v11 | 0x80; /*0x1025a64e*/
return v20 + 1; /*0x1025a653*/
}
}
}
else
{
v7 = a2; /*0x1025a4cb*/
v8 = 0; /*0x1025a4d3*/
if ( a2 >= 0 ) /*0x1025a4d7*/
{
if ( a2 > 127 ) /*0x1025a4f0*/
{
do /*0x1025a506*/
{
if ( v8 >= 2 ) /*0x1025a4f5*/
break; /*0x1025a4f5*/
v10 = v7 & 0x7F; /*0x1025a4f9*/
v7 >>= 7; /*0x1025a4fc*/
a6[v8++] = v10; /*0x1025a4ff*/
}
while ( v7 > 127 ); /*0x1025a506*/
}
a6[v8] = v7 | 0x80; /*0x1025a50a*/
a6[v8 + 1] = -89; /*0x1025a510*/
a6[v8 + 2] = 0x80; /*0x1025a516*/
return v8 + 3; /*0x1025a51c*/
}
else
{
*a6 = -89; /*0x1025a4db*/
a6[1] = 0x80; /*0x1025a4e1*/
return 2; /*0x1025a4e7*/
}
}
}
