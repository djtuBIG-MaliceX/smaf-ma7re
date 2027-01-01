// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10044E40
// address: 0x10044e40
// end: 0x100450aa
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10044E40@<eax>(
unsigned __int8 *a1@<eax>,
unsigned int a2@<edx>,
char a3@<cl>,
int a4,
unsigned __int8 a5,
unsigned __int8 a6)
{
unsigned __int8 *v6; // esi
char v7; // cl
unsigned int v8; // ebp
unsigned int v9; // ecx
unsigned __int8 v11; // cl
unsigned __int8 v12; // dl
char v13; // bl
char v14; // dl
unsigned __int8 v15; // dl
char v16; // cl
unsigned __int8 v17; // dl
unsigned __int8 v18; // cl
unsigned __int8 v19; // dl
unsigned __int8 v20; // cl
unsigned __int8 v21; // dl
char v22; // dl
unsigned __int8 v23; // cl
char v24; // dl
unsigned __int8 v25; // cl
char v26; // dl
unsigned __int8 v27; // cl
char v28; // dl
unsigned __int8 v29; // cl
char v30; // dl
unsigned __int8 v31; // cl
char v32; // dl
char v33; // cl
unsigned __int8 v34; // dl
unsigned __int8 v35; // cl
unsigned __int8 v36; // dl
bool v37; // zf
unsigned __int8 v38; // cl
char v39; // cl
char v40; // dl
__int16 v41; // di
char v42; // al
int v43; // esi
char v44; // [esp+Bh] [ebp-21h]
int v45; // [esp+Ch] [ebp-20h] BYREF
int v46; // [esp+10h] [ebp-1Ch]
int v47; // [esp+14h] [ebp-18h]
int v48; // [esp+18h] [ebp-14h]
int v49; // [esp+1Ch] [ebp-10h]
int v50; // [esp+20h] [ebp-Ch]
int v51; // [esp+24h] [ebp-8h]
__int16 v52; // [esp+28h] [ebp-4h]

v6 = a1; /*0x10044e45*/
v45 = 0; /*0x10044e49*/
v46 = 0; /*0x10044e4d*/
v47 = 0; /*0x10044e51*/
v48 = 0; /*0x10044e55*/
v49 = 0; /*0x10044e59*/
v50 = 0; /*0x10044e5d*/
v51 = 0; /*0x10044e61*/
v7 = a3 & 2; /*0x10044e65*/
v52 = 0; /*0x10044e68*/
v44 = v7; /*0x10044e6d*/
if ( v7 != 0 ) /*0x10044e71*/
v6 = a1 + 27; /*0x10044e75*/
else
a1 = nullptr; /*0x10044e7a*/
if ( v7 != 0 ) /*0x10044e7e*/
{
v8 = 30; /*0x10044e80*/
v9 = 43; /*0x10044e85*/
}
else
{
v8 = 14; /*0x10044e8c*/
v9 = 16; /*0x10044e91*/
}
if ( a2 < v9 ) /*0x10044e98*/
return 1; /*0x10044e9b*/
v11 = v6[3]; /*0x10044ea5*/
v12 = v6[2]; /*0x10044eab*/
if ( (v11 & 4) != 0 ) /*0x10044eb0*/
{
v13 = 48; /*0x10044eb2*/
v14 = v12 & 0xF8; /*0x10044eb4*/
}
else if ( (v12 & 1) != 0 ) /*0x10044ebc*/
{
v13 = 32; /*0x10044ebe*/
v14 = v12 & 0xF8; /*0x10044ec0*/
}
else
{
v13 = 0; /*0x10044ec5*/
v14 = 0x80; /*0x10044ec7*/
}
LOBYTE(v45) = v14; /*0x10044ecc*/
v15 = v6[5]; /*0x10044ed9*/
BYTE1(v45) = v13 | (4 * v44) | v11 & 0xC3; /*0x10044ede*/
BYTE2(v45) = v6[4] & 0xFA; /*0x10044ee8*/
LOBYTE(v46) = v6[6]; /*0x10044eef*/
v16 = v6[8] & 0x77; /*0x10044ef6*/
HIBYTE(v45) = v15; /*0x10044ef9*/
v17 = v6[7]; /*0x10044efd*/
BYTE2(v46) = v16; /*0x10044f00*/
BYTE1(v47) = v6[10]; /*0x10044f0a*/
v18 = v6[12]; /*0x10044f0e*/
BYTE1(v46) = v17 & 0xFC; /*0x10044f11*/
v19 = v6[9]; /*0x10044f15*/
HIBYTE(v47) = v18; /*0x10044f18*/
v20 = v6[14]; /*0x10044f1c*/
LOBYTE(v47) = v19; /*0x10044f1f*/
v21 = v6[11]; /*0x10044f23*/
BYTE1(v48) = v20; /*0x10044f26*/
BYTE2(v47) = v21; /*0x10044f30*/
LOBYTE(v48) = v6[13]; /*0x10044f37*/
if ( v44 != 0 ) /*0x10044f3b*/
{
v22 = (a1[25] >> 3) & 8; /*0x10044f54*/
BYTE1(v45) |= 2 * (*a1 & 2); /*0x10044f57*/
BYTE2(v48) = a1[1] & 0x1F; /*0x10044f61*/
v23 = a1[2]; /*0x10044f76*/
HIBYTE(v48) = a1[16] & 7 | (2 * (a1[16] & 0xF8)) | v22; /*0x10044f79*/
LOBYTE(v49) = (v23 >> 1) & 0x1F; /*0x10044f84*/
v24 = (v23 << 7) | a1[3] & 0x7F; /*0x10044f91*/
v25 = a1[4]; /*0x10044f93*/
BYTE1(v49) = v24; /*0x10044f96*/
BYTE2(v49) = (v25 >> 1) & 0x1F; /*0x10044fa1*/
v26 = (v25 << 7) | a1[5] & 0x7F; /*0x10044fae*/
v27 = a1[6]; /*0x10044fb0*/
HIBYTE(v49) = v26; /*0x10044fb3*/
LOBYTE(v50) = (v27 >> 1) & 0x1F; /*0x10044fbe*/
v28 = (v27 << 7) | a1[7] & 0x7F; /*0x10044fcb*/
v29 = a1[8]; /*0x10044fcd*/
BYTE1(v50) = v28; /*0x10044fd0*/
BYTE2(v50) = (v29 >> 1) & 0x1F; /*0x10044fdb*/
v30 = (v29 << 7) | a1[9] & 0x7F; /*0x10044fe8*/
v31 = a1[10]; /*0x10044fea*/
HIBYTE(v50) = v30; /*0x10044fed*/
LOBYTE(v51) = (v31 >> 1) & 0x1F; /*0x10044ff8*/
v32 = (v31 << 7) | a1[11] & 0x7F; /*0x10045005*/
v33 = a1[12] & 0x1F; /*0x1004500a*/
BYTE1(v51) = v32; /*0x1004500d*/
v34 = a1[13]; /*0x10045011*/
BYTE2(v51) = v33; /*0x10045014*/
v35 = a1[26]; /*0x10045018*/
HIBYTE(v51) = v34 & 0x1F; /*0x1004501e*/
v36 = a1[15]; /*0x10045022*/
v37 = (v35 & 1) == 0; /*0x10045025*/
v38 = a1[14]; /*0x10045028*/
if ( v37 ) /*0x1004502b*/
{
v39 = v38 & 0x1F; /*0x1004503b*/
v40 = v36 & 0x1F; /*0x1004503e*/
}
else
{
v39 = v38 & 0x1F | 0x80; /*0x10045033*/
v40 = v36 & 0x1F | 0x80; /*0x10045036*/
}
LOBYTE(v52) = v39; /*0x10045041*/
HIBYTE(v52) = v40; /*0x10045045*/
}
v41 = v6[1] + (*v6 << 8); /*0x10045053*/
v42 = v6[15]; /*0x10045055*/
v43 = v42 & 0x7F; /*0x10045061*/
if ( v42 >= 0 ) /*0x10045063*/
{
sub_10044D10(a1: a4, a2: v43); /*0x1004506b*/
v43 += 128; /*0x10045073*/
}
sub_10019000(a1: a4, a2: a5, a3: a6, a4: 1, a5: v41, a6: v43, a7: 0, a8: 0x7Fu, a9: (int)&v45, a10: v8); /*0x10045098*/
return 0; /*0x10044e9a*/
}
