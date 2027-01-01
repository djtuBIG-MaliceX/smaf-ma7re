// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017B8F0
// address: 0x1017b8f0
// end: 0x1017bb5a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1017B8F0@<eax>(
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

v6 = a1; /*0x1017b8f5*/
v45 = 0; /*0x1017b8f9*/
v46 = 0; /*0x1017b8fd*/
v47 = 0; /*0x1017b901*/
v48 = 0; /*0x1017b905*/
v49 = 0; /*0x1017b909*/
v50 = 0; /*0x1017b90d*/
v51 = 0; /*0x1017b911*/
v7 = a3 & 2; /*0x1017b915*/
v52 = 0; /*0x1017b918*/
v44 = v7; /*0x1017b91d*/
if ( v7 != 0 ) /*0x1017b921*/
v6 = a1 + 27; /*0x1017b925*/
else
a1 = nullptr; /*0x1017b92a*/
if ( v7 != 0 ) /*0x1017b92e*/
{
v8 = 30; /*0x1017b930*/
v9 = 43; /*0x1017b935*/
}
else
{
v8 = 14; /*0x1017b93c*/
v9 = 16; /*0x1017b941*/
}
if ( a2 < v9 ) /*0x1017b948*/
return 1; /*0x1017b94b*/
v11 = v6[3]; /*0x1017b955*/
v12 = v6[2]; /*0x1017b95b*/
if ( (v11 & 4) != 0 ) /*0x1017b960*/
{
v13 = 48; /*0x1017b962*/
v14 = v12 & 0xF8; /*0x1017b964*/
}
else if ( (v12 & 1) != 0 ) /*0x1017b96c*/
{
v13 = 32; /*0x1017b96e*/
v14 = v12 & 0xF8; /*0x1017b970*/
}
else
{
v13 = 0; /*0x1017b975*/
v14 = 0x80; /*0x1017b977*/
}
LOBYTE(v45) = v14; /*0x1017b97c*/
v15 = v6[5]; /*0x1017b989*/
BYTE1(v45) = v13 | (4 * v44) | v11 & 0xC3; /*0x1017b98e*/
BYTE2(v45) = v6[4] & 0xFA; /*0x1017b998*/
LOBYTE(v46) = v6[6]; /*0x1017b99f*/
v16 = v6[8] & 0x77; /*0x1017b9a6*/
HIBYTE(v45) = v15; /*0x1017b9a9*/
v17 = v6[7]; /*0x1017b9ad*/
BYTE2(v46) = v16; /*0x1017b9b0*/
BYTE1(v47) = v6[10]; /*0x1017b9ba*/
v18 = v6[12]; /*0x1017b9be*/
BYTE1(v46) = v17 & 0xFC; /*0x1017b9c1*/
v19 = v6[9]; /*0x1017b9c5*/
HIBYTE(v47) = v18; /*0x1017b9c8*/
v20 = v6[14]; /*0x1017b9cc*/
LOBYTE(v47) = v19; /*0x1017b9cf*/
v21 = v6[11]; /*0x1017b9d3*/
BYTE1(v48) = v20; /*0x1017b9d6*/
BYTE2(v47) = v21; /*0x1017b9e0*/
LOBYTE(v48) = v6[13]; /*0x1017b9e7*/
if ( v44 != 0 ) /*0x1017b9eb*/
{
v22 = (a1[25] >> 3) & 8; /*0x1017ba04*/
BYTE1(v45) |= 2 * (*a1 & 2); /*0x1017ba07*/
BYTE2(v48) = a1[1] & 0x1F; /*0x1017ba11*/
v23 = a1[2]; /*0x1017ba26*/
HIBYTE(v48) = a1[16] & 7 | (2 * (a1[16] & 0xF8)) | v22; /*0x1017ba29*/
LOBYTE(v49) = (v23 >> 1) & 0x1F; /*0x1017ba34*/
v24 = (v23 << 7) | a1[3] & 0x7F; /*0x1017ba41*/
v25 = a1[4]; /*0x1017ba43*/
BYTE1(v49) = v24; /*0x1017ba46*/
BYTE2(v49) = (v25 >> 1) & 0x1F; /*0x1017ba51*/
v26 = (v25 << 7) | a1[5] & 0x7F; /*0x1017ba5e*/
v27 = a1[6]; /*0x1017ba60*/
HIBYTE(v49) = v26; /*0x1017ba63*/
LOBYTE(v50) = (v27 >> 1) & 0x1F; /*0x1017ba6e*/
v28 = (v27 << 7) | a1[7] & 0x7F; /*0x1017ba7b*/
v29 = a1[8]; /*0x1017ba7d*/
BYTE1(v50) = v28; /*0x1017ba80*/
BYTE2(v50) = (v29 >> 1) & 0x1F; /*0x1017ba8b*/
v30 = (v29 << 7) | a1[9] & 0x7F; /*0x1017ba98*/
v31 = a1[10]; /*0x1017ba9a*/
HIBYTE(v50) = v30; /*0x1017ba9d*/
LOBYTE(v51) = (v31 >> 1) & 0x1F; /*0x1017baa8*/
v32 = (v31 << 7) | a1[11] & 0x7F; /*0x1017bab5*/
v33 = a1[12] & 0x1F; /*0x1017baba*/
BYTE1(v51) = v32; /*0x1017babd*/
v34 = a1[13]; /*0x1017bac1*/
BYTE2(v51) = v33; /*0x1017bac4*/
v35 = a1[26]; /*0x1017bac8*/
HIBYTE(v51) = v34 & 0x1F; /*0x1017bace*/
v36 = a1[15]; /*0x1017bad2*/
v37 = (v35 & 1) == 0; /*0x1017bad5*/
v38 = a1[14]; /*0x1017bad8*/
if ( v37 ) /*0x1017badb*/
{
v39 = v38 & 0x1F; /*0x1017baeb*/
v40 = v36 & 0x1F; /*0x1017baee*/
}
else
{
v39 = v38 & 0x1F | 0x80; /*0x1017bae3*/
v40 = v36 & 0x1F | 0x80; /*0x1017bae6*/
}
LOBYTE(v52) = v39; /*0x1017baf1*/
HIBYTE(v52) = v40; /*0x1017baf5*/
}
v41 = v6[1] + (*v6 << 8); /*0x1017bb03*/
v42 = v6[15]; /*0x1017bb05*/
v43 = v42 & 0x7F; /*0x1017bb11*/
if ( v42 >= 0 ) /*0x1017bb13*/
{
sub_1017B7C0(a1: a4, a2: v43); /*0x1017bb1b*/
v43 += 128; /*0x1017bb23*/
}
sub_1015A0C0(a1: a4, a2: a5, a3: a6, a4: 1, a5: v41, a6: v43, a7: 0, a8: 0x7Fu, a9: (int)&v45, a10: v8); /*0x1017bb48*/
return 0; /*0x1017b94a*/
}
