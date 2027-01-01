// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B62D0
// address: 0x100b62d0
// end: 0x100b64c5
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_100B62D0(int a1, int a2, char a3, int a4, char a5, _BYTE *a6)
{
char *v6; // edi
int v7; // eax
unsigned int v8; // ecx
char v10; // dl
unsigned int v11; // ebx
int v12; // eax
int v13; // eax
int v14; // eax
int v15; // eax
int v16; // eax
int v17; // eax
unsigned int v18; // ebp
int v19; // eax
int v20; // eax
unsigned int v21; // [esp+10h] [ebp-8h] BYREF
char v22; // [esp+16h] [ebp-2h]
char v23; // [esp+24h] [ebp+Ch]
char v24; // [esp+2Ch] [ebp+14h]

v24 = a5 & 0x7F; /*0x100b62e4*/
v6 = &byte_10975B78[26064 * a1 + 30 * (a3 & 0xF)]; /*0x100b62fa*/
if ( sub_100B4300(a1: a3 & 0xF, a2: a1, a3: 64, a4: (int)&v21) >= 0 ) /*0x100b6319*/
{
if ( v22 != 0 ) /*0x100b6378*/
{
return sub_1004D720(a1: a2, a2: 0, a3: (int)a6); /*0x100b64b5*/
}
else
{
v11 = sub_101F31B0(a1: a4); /*0x100b638a*/
v23 = (a3 & 0xF) + 8 * a1; /*0x100b6397*/
++v6[2]; /*0x100b639f*/
v12 = sub_1011BA40(); /*0x100b63a2*/
if ( (unsigned __int8)v6[4] >= 0x80u ) /*0x100b63ab*/
{
a6[v12] = 0x80; /*0x100b63ad*/
v13 = v12 + 1; /*0x100b63b4*/
a6[v13] = v6[3] | 0x80; /*0x100b63b8*/
v14 = v13 + 1; /*0x100b63bb*/
if ( a2 >= 0 ) /*0x100b63be*/
a6[v14++] = 0x80; /*0x100b63c0*/
a6[v14] = -118; /*0x100b63c5*/
v15 = v14 + 1; /*0x100b63c9*/
a6[v15] = -112; /*0x100b63ca*/
v12 = v15 + 1; /*0x100b63ce*/
if ( a2 >= 0 ) /*0x100b63d1*/
a6[v12++] = 0x80; /*0x100b63d3*/
v6[2] = 1; /*0x100b63d8*/
}
a6[v12] = 0x80; /*0x100b63e0*/
v16 = v12 + 1; /*0x100b63e4*/
a6[v16] = v23 | 0x80; /*0x100b63ea*/
v17 = v16 + 1; /*0x100b63f0*/
if ( v6[2] == 1 ) /*0x100b63f4*/
{
if ( a2 >= 0 ) /*0x100b63f8*/
a6[v17++] = 0x80; /*0x100b63fa*/
v18 = v21; /*0x100b63ff*/
a6[v17] = -127; /*0x100b6403*/
v19 = v17 + 1; /*0x100b6407*/
a6[v19] = (v18 >> 15) & 3; /*0x100b6410*/
a6[++v19] = BYTE1(v18) & 0x7F; /*0x100b641c*/
a6[++v19] = (v18 >> 1) & 0x7F; /*0x100b6427*/
a6[v19 + 1] = 0; /*0x100b642e*/
a6[++v19 + 1] = 0; /*0x100b6434*/
a6[++v19 + 1] = v24 & 0x7C; /*0x100b643d*/
a6[++v19 + 1] = (v11 >> 7) & 0x3F; /*0x100b644a*/
a6[++v19 + 1] = v11 & 0x7F; /*0x100b6452*/
a6[++v19 + 1] = v6[15]; /*0x100b645a*/
v19 += 2; /*0x100b6462*/
a6[v19] = v6[1] | 0xC0; /*0x100b6466*/
v6[3] = v23; /*0x100b6469*/
return v19 + 1; /*0x100b646f*/
}
else
{
if ( a2 >= 0 ) /*0x100b6477*/
a6[v17++] = 0x80; /*0x100b6479*/
a6[v17] = -122; /*0x100b6482*/
v20 = v17 + 1; /*0x100b6486*/
a6[v20] = v24 & 0x7C; /*0x100b648a*/
a6[++v20] = (v11 >> 7) & 0x3F; /*0x100b6496*/
a6[++v20] = v11 | 0x80; /*0x100b649e*/
return v20 + 1; /*0x100b64a3*/
}
}
}
else
{
v7 = a2; /*0x100b631b*/
v8 = 0; /*0x100b6323*/
if ( a2 >= 0 ) /*0x100b6327*/
{
if ( a2 > 127 ) /*0x100b6340*/
{
do /*0x100b6356*/
{
if ( v8 >= 2 ) /*0x100b6345*/
break; /*0x100b6345*/
v10 = v7 & 0x7F; /*0x100b6349*/
v7 >>= 7; /*0x100b634c*/
a6[v8++] = v10; /*0x100b634f*/
}
while ( v7 > 127 ); /*0x100b6356*/
}
a6[v8] = v7 | 0x80; /*0x100b635a*/
a6[v8 + 1] = -89; /*0x100b6360*/
a6[v8 + 2] = 0x80; /*0x100b6366*/
return v8 + 3; /*0x100b636c*/
}
else
{
*a6 = -89; /*0x100b632b*/
a6[1] = 0x80; /*0x100b6331*/
return 2; /*0x100b6337*/
}
}
}
