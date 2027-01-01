// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10050750
// address: 0x10050750
// end: 0x10050bf8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10050750(int a1, int a2, char a3, char a4, char a5, _BYTE *a6)
{
int v6; // ebp
int v7; // ebx
unsigned int v8; // edi
int v9; // eax
unsigned int v10; // ecx
char v12; // dl
int v13; // eax
int v14; // ecx
int v15; // eax
char v16; // dl
char v17; // cl
char v18; // si
unsigned int v19; // eax
char v20; // cl
unsigned int v21; // ecx
int v22; // edx
int v23; // esi
char v24; // al
unsigned int v25; // edx
int v26; // ebp
unsigned int v27; // esi
int v28; // ecx
unsigned int v29; // edi
int v30; // ecx
unsigned int v31; // edi
unsigned int v32; // edi
unsigned int v33; // edi
unsigned int v34; // edi
unsigned int v35; // edi
unsigned int v36; // edi
unsigned int v37; // edi
unsigned int v38; // edi
unsigned int v39; // edi
unsigned int v40; // esi
unsigned int v41; // edi
int v42; // [esp+10h] [ebp-18h]
unsigned int v43; // [esp+14h] [ebp-14h] BYREF
__int16 v44; // [esp+18h] [ebp-10h]
char v45; // [esp+1Ah] [ebp-Eh]
int v46; // [esp+1Ch] [ebp-Ch] BYREF
int v47; // [esp+20h] [ebp-8h]
int v48; // [esp+24h] [ebp-4h]
unsigned int v49; // [esp+2Ch] [ebp+4h]
int v50; // [esp+34h] [ebp+Ch]
int v51; // [esp+38h] [ebp+10h]
int v52; // [esp+3Ch] [ebp+14h]

v52 = a5 & 0x7F; /*0x10050765*/
v6 = a3 & 0xF; /*0x1005076d*/
v7 = a4 & 0x7F; /*0x10050784*/
v50 = 26064 * a1 + 30 * v6; /*0x10050787*/
v8 = 0; /*0x1005078e*/
v42 = sub_1004C630(a1: v6, a2: a1, a3: v7, a4: (int)&v43); /*0x1005079e*/
if ( v42 < 0 ) /*0x100507a2*/
{
v9 = a2; /*0x100507a4*/
v10 = 0; /*0x100507ac*/
if ( a2 >= 0 ) /*0x100507b0*/
{
if ( a2 > 127 ) /*0x100507c9*/
{
do /*0x100507e4*/
{
if ( v10 >= 2 ) /*0x100507d3*/
break; /*0x100507d3*/
v12 = v9 & 0x7F; /*0x100507d7*/
v9 >>= 7; /*0x100507da*/
a6[v10++] = v12; /*0x100507dd*/
}
while ( v9 > 127 ); /*0x100507e4*/
}
a6[v10] = v9 | 0x80; /*0x100507e8*/
a6[v10 + 1] = -89; /*0x100507ee*/
a6[v10 + 2] = 0x80; /*0x100507f4*/
return v10 + 3; /*0x100507fa*/
}
else
{
*a6 = -89; /*0x100507b4*/
a6[1] = 0x80; /*0x100507ba*/
return 2; /*0x100507c0*/
}
}
v13 = 26064 * a1 + 30 * v6; /*0x10050800*/
if ( (unsigned __int8)byte_107D002C[v50] >= 0x80u ) /*0x1005080f*/
{
if ( byte_107D03ED[26064 * a1] == 4 ) /*0x10050821*/
{
v15 = sub_10058E90(a1: v7); /*0x10050828*/
if ( v15 < 0 ) /*0x10050832*/
{
v13 = 26064 * a1 + 30 * v6; /*0x1005086c*/
}
else
{
v8 = sub_1004E9B0(a1, a2, a3: v15 & 0xF, a4: (v15 >> 6) & 0x7F, a5: (int)a6); /*0x10050851*/
v13 = 26064 * a1 + 30 * v6; /*0x1005085c*/
if ( a2 >= 0 ) /*0x10050860*/
a2 = 0; /*0x10050862*/
}
}
v14 = 2; /*0x10050870*/
}
else
{
v14 = (unsigned __int8)byte_107D002E[v50]; /*0x10050811*/
}
v16 = byte_107D03ED[26064 * a1]; /*0x1005087b*/
if ( v45 != 0 ) /*0x10050881*/
{
if ( v16 == 3 && (unsigned __int8)byte_107D03F1[26064 * a1] == v6 ) /*0x10050959*/
{
if ( (unsigned __int8)byte_107D002C[v13] >= 0x80u ) /*0x10050962*/
{
v46 = 3; /*0x10050981*/
byte_107D002A[v13] = 0; /*0x10050989*/
}
else
{
v20 = byte_107D002A[v13] + 1; /*0x10050973*/
v46 = 3 - (byte_107D002A[v13] != 0); /*0x10050975*/
byte_107D002A[v13] = v20; /*0x10050979*/
}
v47 = 95; /*0x10050995*/
v48 = 31; /*0x10050999*/
byte_107D03F2[26064 * a1] = 95; /*0x100509a1*/
}
else
{
if ( byte_107D03EF[26064 * a1] == 1 ) /*0x100509b0*/
LOBYTE(v52) = sub_1004C600(a1: v52); /*0x100509bb*/
sub_100591E0(a1, a2: v6, a3: v7, a4: v14, a5: &v46); /*0x100509d0*/
v47 |= 0x40u; /*0x100509df*/
v13 = 26064 * a1 + 30 * v6; /*0x100509e3*/
}
if ( v46 != 2 || v42 != 1 ) /*0x100509f3*/
*(__int16 *)((char *)&word_107D0044 + v13) = v44; /*0x100509fa*/
v21 = (unsigned __int8)byte_107D002C[v13]; /*0x10050a01*/
v22 = *(unsigned __int16 *)((char *)&word_107D0044 + v13); /*0x10050a0e*/
v23 = (unsigned __int8)byte_107D002D[v13]; /*0x10050a15*/
v24 = v7; /*0x10050a1c*/
if ( v21 >= 0x80 ) /*0x10050a20*/
v24 = 60; /*0x10050a22*/
v19 = sub_1004C790(a1: v24, a2: v22, a3: v21, a4: v23); /*0x10050a27*/
v18 = v44; /*0x10050a2c*/
}
else
{
if ( v16 == 3 && (unsigned __int8)byte_107D03F1[26064 * a1] == v6 ) /*0x10050895*/
{
if ( (unsigned __int8)byte_107D002C[v13] >= 0x80u ) /*0x1005089e*/
{
v46 = 3; /*0x100508bd*/
byte_107D002A[v13] = 0; /*0x100508c5*/
}
else
{
v17 = byte_107D002A[v13] + 1; /*0x100508af*/
v46 = 3 - (byte_107D002A[v13] != 0); /*0x100508b1*/
byte_107D002A[v13] = v17; /*0x100508b5*/
}
v47 = 31; /*0x100508d1*/
v48 = 95; /*0x100508d5*/
byte_107D03F2[26064 * a1] = 31; /*0x100508dd*/
}
else
{
sub_10058EB0(a1, a2: v6, a3: v7, a4: v14, a5: &v46); /*0x100508f6*/
v48 |= 0x40u; /*0x10050905*/
v13 = 26064 * a1 + 30 * v6; /*0x10050909*/
}
if ( v46 == 2 && v42 == 1 ) /*0x10050919*/
{
v18 = v44; /*0x10050928*/
}
else
{
v18 = v44; /*0x1005091b*/
*(__int16 *)((char *)&word_107D0044 + v13) = v44; /*0x1005091f*/
}
v19 = sub_1004C810(a1: v6, a2: v7, a3: a1, a4: *(__int16 *)((char *)&word_107D0044 + v13)); /*0x1005093e*/
}
v49 = v19; /*0x10050a3b*/
if ( (unsigned __int8)byte_107D002C[v50] >= 0x80u ) /*0x10050a3f*/
{
if ( v45 != 0 ) /*0x10050a55*/
v25 = 1008; /*0x10050a64*/
else
v25 = (unsigned __int16)word_10335A28[v18 & 0x7F]; /*0x10050a5a*/
}
else
{
v25 = (unsigned __int16)word_10335A28[v7]; /*0x10050a45*/
}
v26 = a2; /*0x10050a69*/
v27 = 0; /*0x10050a6d*/
v28 = a2; /*0x10050a71*/
v51 = 0; /*0x10050a73*/
if ( a2 >= 0 ) /*0x10050a77*/
{
if ( a2 > 127 ) /*0x10050a7c*/
{
do /*0x10050aa4*/
{
if ( v27 >= 2 ) /*0x10050a83*/
break; /*0x10050a83*/
a6[v8 + v51] = v28 & 0x7F; /*0x10050a90*/
v19 = v49; /*0x10050a93*/
v28 >>= 7; /*0x10050a97*/
v27 = ++v51; /*0x10050a9c*/
}
while ( v28 > 127 ); /*0x10050aa4*/
}
a6[v8 + v27] = v28 | 0x80; /*0x10050aac*/
v26 = a2; /*0x10050aaf*/
++v27; /*0x10050ab3*/
}
v29 = v27 + v8; /*0x10050ab8*/
v30 = v46 - 1; /*0x10050aba*/
if ( v46 != 1 ) /*0x10050abb*/
{
a6[v29] = 0x80; /*0x10050ac1*/
v31 = v29 + 1; /*0x10050ac5*/
if ( v30 != 2 ) /*0x10050ac9*/
{
a6[v31] = v47 | 0x80; /*0x10050ad2*/
v32 = v31 + 1; /*0x10050ad5*/
if ( v26 >= 0 ) /*0x10050ad8*/
a6[v32++] = 0x80; /*0x10050ada*/
a6[v32] = -124; /*0x10050adf*/
a6[v32 + 1] = (v25 >> 7) & 0x3F; /*0x10050aeb*/
v33 = v32 + 1; /*0x10050af3*/
a6[v33 + 1] = v25 & 0x7F; /*0x10050af7*/
v33 += 2; /*0x10050afc*/
a6[v33] = v52 & 0x7C; /*0x10050b00*/
a6[++v33] = (v19 >> 7) & 0x3F; /*0x10050b0c*/
a6[++v33] = v19 | 0x80; /*0x10050b12*/
return v33 + 1; /*0x10050b1f*/
}
a6[v31] = v48 | 0x80; /*0x10050b27*/
v34 = v31 + 1; /*0x10050b2a*/
if ( v26 >= 0 ) /*0x10050b2d*/
a6[v34++] = 0x80; /*0x10050b2f*/
a6[v34] = -118; /*0x10050b34*/
v35 = v34 + 1; /*0x10050b38*/
a6[v35] = -96; /*0x10050b39*/
v29 = v35 + 1; /*0x10050b3d*/
if ( v26 >= 0 ) /*0x10050b40*/
a6[v29++] = 0x80; /*0x10050b42*/
}
a6[v29] = 0x80; /*0x10050b47*/
v36 = v29 + 1; /*0x10050b4f*/
a6[v36] = v47 | 0x80; /*0x10050b53*/
v37 = v36 + 1; /*0x10050b56*/
if ( v26 >= 0 ) /*0x10050b59*/
a6[v37++] = 0x80; /*0x10050b5b*/
a6[v37] = -118; /*0x10050b60*/
v38 = v37 + 1; /*0x10050b64*/
a6[v38] = -112; /*0x10050b65*/
v39 = v38 + 1; /*0x10050b69*/
if ( v26 >= 0 ) /*0x10050b6c*/
a6[v39++] = 0x80; /*0x10050b6e*/
v40 = v43; /*0x10050b73*/
a6[v39] = -127; /*0x10050b77*/
v41 = v39 + 1; /*0x10050b7b*/
a6[v41] = (v40 >> 15) & 3; /*0x10050b84*/
a6[++v41] = BYTE1(v40) & 0x7F; /*0x10050b90*/
a6[++v41] = (v40 >> 1) & 0x7F; /*0x10050b9b*/
a6[v41 + 1] = (v25 >> 7) & 0x3F; /*0x10050ba6*/
a6[++v41 + 1] = v25 & 0x7F; /*0x10050bb2*/
v41 += 2; /*0x10050bb7*/
a6[v41] = v52 & 0x7C; /*0x10050bbb*/
a6[v41 + 1] = (v19 >> 7) & 0x3F; /*0x10050bc6*/
a6[++v41 + 1] = v19 & 0x7F; /*0x10050bcd*/
v41 += 2; /*0x10050bdc*/
a6[v41] = byte_107D0037[v50]; /*0x10050bdd*/
a6[++v41] = byte_107D0029[v50] | 0xC0; /*0x10050bea*/
return v41 + 1; /*0x100507b9*/
}
