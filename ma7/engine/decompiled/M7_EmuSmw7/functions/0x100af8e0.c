// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100AF8E0
// address: 0x100af8e0
// end: 0x100afcd6
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned __int8 *__usercall sub_100AF8E0@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
unsigned __int8 *result; // eax
int v5; // edx
int v6; // eax
unsigned __int8 v7; // cl
int v8; // edi
unsigned __int8 v9; // cl
int v10; // edi
unsigned __int8 v11; // cl
_DWORD *v12; // edi
unsigned __int8 v13; // cl
_DWORD *v14; // edi
unsigned __int8 v15; // cl
_DWORD *v16; // edi
int v17; // ecx
unsigned __int8 v18; // cl
_DWORD *v19; // eax
int v20; // edi
unsigned __int8 v21; // cl
int v22; // ebx
unsigned __int8 v23; // cl
int v24; // ebp
unsigned __int8 v25; // cl
int v26; // ebx
unsigned __int8 v27; // cl
_DWORD *v28; // ebp
unsigned __int8 v29; // cl
int v30; // ebx
_DWORD *v31; // ebp
unsigned __int8 v32; // cl
int v33; // ebx
_DWORD *v34; // ebp
unsigned __int8 v35; // cl
int v36; // ebx
int v37; // ebx
unsigned __int8 v38; // cl
_DWORD *v39; // ebp
unsigned __int8 v40; // cl
int v41; // [esp+8h] [ebp-4h]
int v42; // [esp+8h] [ebp-4h]
int v43; // [esp+8h] [ebp-4h]
int v44; // [esp+8h] [ebp-4h]
int v45; // [esp+8h] [ebp-4h]
int v46; // [esp+8h] [ebp-4h]

result = (unsigned __int8 *)sub_10046E10(a1: a3, a2); /*0x100af8e5*/
if ( a1 >= 0 ) /*0x100af8ee*/
{
sub_1017DB10(a1: 0); /*0x100af8f7*/
v6 = 3; /*0x100af900*/
do /*0x100afa28*/
{
v7 = *(_BYTE *)(v5 + 1820); /*0x100af910*/
*(_BYTE *)(v5 + 1820) = v7 + 1; /*0x100af91b*/
v8 = 5 * v7; /*0x100af921*/
*(_DWORD *)(v5 + 4 * v8 + 1824) = 16; /*0x100af924*/
*(_DWORD *)(v5 + 4 * v8 + 1828) = 0; /*0x100af92f*/
*(_DWORD *)(v5 + 4 * v8 + 1836) = 0; /*0x100af936*/
*(_DWORD *)(v5 + 4 * v8 + 1840) = 0; /*0x100af93d*/
*(_DWORD *)(v5 + 20 * v7 + 1832) = v6 - 2; /*0x100af94e*/
v9 = *(_BYTE *)(v5 + 1820); /*0x100af951*/
*(_BYTE *)(v5 + 1820) = v9 + 1; /*0x100af95c*/
v10 = 5 * v9; /*0x100af962*/
*(_DWORD *)(v5 + 4 * v10 + 1824) = 16; /*0x100af965*/
*(_DWORD *)(v5 + 4 * v10 + 1828) = 0; /*0x100af970*/
*(_DWORD *)(v5 + 4 * v10 + 1836) = 0; /*0x100af977*/
*(_DWORD *)(v5 + 4 * v10 + 1840) = 0; /*0x100af97e*/
*(_DWORD *)(v5 + 20 * v9 + 1832) = v6 - 1; /*0x100af98f*/
v11 = *(_BYTE *)(v5 + 1820); /*0x100af992*/
*(_BYTE *)(v5 + 1820) = v11 + 1; /*0x100af99d*/
v12 = (_DWORD *)(v5 + 20 * v11 + 1824); /*0x100af9a6*/
v12[2] = v6; /*0x100af9ad*/
*v12 = 16; /*0x100af9b0*/
v12[1] = 0; /*0x100af9b6*/
v12[3] = 0; /*0x100af9b9*/
v12[4] = 0; /*0x100af9bc*/
v13 = *(_BYTE *)(v5 + 1820); /*0x100af9bf*/
*(_BYTE *)(v5 + 1820) = v13 + 1; /*0x100af9ca*/
v14 = (_DWORD *)(v5 + 20 * v13 + 1824); /*0x100af9d3*/
*v14 = 16; /*0x100af9da*/
v14[1] = 0; /*0x100af9e0*/
v14[2] = v6 + 1; /*0x100af9e6*/
v14[3] = 0; /*0x100af9e9*/
v14[4] = 0; /*0x100af9ec*/
v15 = *(_BYTE *)(v5 + 1820); /*0x100af9ef*/
*(_BYTE *)(v5 + 1820) = v15 + 1; /*0x100af9fa*/
v16 = (_DWORD *)(v5 + 20 * v15 + 1824); /*0x100afa03*/
v17 = v6 + 2; /*0x100afa0a*/
v6 += 5; /*0x100afa0d*/
v16[2] = v17; /*0x100afa10*/
*v16 = 16; /*0x100afa19*/
v16[1] = 0; /*0x100afa1f*/
v16[3] = 0; /*0x100afa22*/
v16[4] = 0; /*0x100afa25*/
}
while ( (unsigned int)(v6 - 2) < 0x10 ); /*0x100afa28*/
v18 = *(_BYTE *)(v5 + 1820); /*0x100afa2e*/
v19 = (_DWORD *)(v5 + 20 * v18 + 1824); /*0x100afa3a*/
*(_BYTE *)(v5 + 1820) = v18 + 1; /*0x100afa43*/
*v19 = 26; /*0x100afa49*/
v19[1] = 0; /*0x100afa4f*/
v19[2] = 0; /*0x100afa52*/
v19[3] = 0; /*0x100afa55*/
v19[4] = 0; /*0x100afa58*/
*(_DWORD *)(v5 + 60) += a1 << 12; /*0x100afa63*/
v20 = 2; /*0x100afa66*/
result = (unsigned __int8 *)(v5 + 1313); /*0x100afa6b*/
do /*0x100afc91*/
{
v41 = *(result - 1); /*0x100afa75*/
v21 = *(_BYTE *)(v5 + 1820); /*0x100afa79*/
*(_BYTE *)(v5 + 1820) = v21 + 1; /*0x100afa84*/
v22 = 5 * v21; /*0x100afa8e*/
*(_DWORD *)(v5 + 4 * v22 + 1836) = v41; /*0x100afa92*/
*(_DWORD *)(v5 + 4 * v22 + 1824) = 38; /*0x100afa99*/
*(_DWORD *)(v5 + 4 * v22 + 1828) = 0; /*0x100afaa4*/
*(_DWORD *)(v5 + 4 * v22 + 1840) = 0; /*0x100afaab*/
*(_DWORD *)(v5 + 20 * v21 + 1832) = v20 - 2; /*0x100afabc*/
v42 = *result; /*0x100afac2*/
v23 = *(_BYTE *)(v5 + 1820); /*0x100afac6*/
*(_BYTE *)(v5 + 1820) = v23 + 1; /*0x100afad1*/
v24 = 5 * v23; /*0x100afadb*/
*(_DWORD *)(v5 + 4 * v24 + 1836) = v42; /*0x100afadf*/
*(_DWORD *)(v5 + 4 * v24 + 1832) = v20 - 2; /*0x100afae6*/
*(_DWORD *)(v5 + 4 * v24 + 1824) = 39; /*0x100afaed*/
*(_DWORD *)(v5 + 4 * v24 + 1828) = 0; /*0x100afaf8*/
*(_DWORD *)(v5 + 4 * v24 + 1840) = 0; /*0x100afaff*/
v43 = result[15]; /*0x100afb11*/
v25 = *(_BYTE *)(v5 + 1820); /*0x100afb15*/
v26 = 5 * v25; /*0x100afb1e*/
*(_BYTE *)(v5 + 1820) = v25 + 1; /*0x100afb24*/
*(_DWORD *)(v5 + 4 * v26 + 1836) = v43; /*0x100afb2e*/
*(_DWORD *)(v5 + 4 * v26 + 1824) = 38; /*0x100afb35*/
*(_DWORD *)(v5 + 4 * v26 + 1828) = 0; /*0x100afb40*/
*(_DWORD *)(v5 + 4 * v26 + 1840) = 0; /*0x100afb47*/
*(_DWORD *)(v5 + 20 * v25 + 1832) = v20 - 1; /*0x100afb58*/
v44 = result[16]; /*0x100afb5f*/
v27 = *(_BYTE *)(v5 + 1820); /*0x100afb63*/
v28 = (_DWORD *)(v5 + 20 * v27 + 1824); /*0x100afb70*/
*(_BYTE *)(v5 + 1820) = v27 + 1; /*0x100afb79*/
v28[3] = v44; /*0x100afb83*/
*v28 = 39; /*0x100afb86*/
v28[1] = 0; /*0x100afb8d*/
v28[2] = v20 - 1; /*0x100afb90*/
v28[4] = 0; /*0x100afb93*/
v29 = *(_BYTE *)(v5 + 1820); /*0x100afb96*/
v30 = result[31]; /*0x100afb9c*/
v31 = (_DWORD *)(v5 + 20 * v29 + 1824); /*0x100afba7*/
*(_BYTE *)(v5 + 1820) = v29 + 1; /*0x100afbb0*/
*v31 = 38; /*0x100afbb6*/
v31[1] = 0; /*0x100afbbd*/
v31[2] = v20; /*0x100afbc0*/
v31[3] = v30; /*0x100afbc3*/
v31[4] = 0; /*0x100afbc6*/
v32 = *(_BYTE *)(v5 + 1820); /*0x100afbc9*/
v33 = result[32]; /*0x100afbcf*/
v34 = (_DWORD *)(v5 + 20 * v32 + 1824); /*0x100afbda*/
*(_BYTE *)(v5 + 1820) = v32 + 1; /*0x100afbe3*/
*v34 = 39; /*0x100afbe9*/
v34[1] = 0; /*0x100afbf0*/
v34[2] = v20; /*0x100afbf3*/
v34[3] = v33; /*0x100afbf6*/
v34[4] = 0; /*0x100afbf9*/
v45 = result[47]; /*0x100afc00*/
v35 = *(_BYTE *)(v5 + 1820); /*0x100afc04*/
*(_BYTE *)(v5 + 1820) = v35 + 1; /*0x100afc0f*/
v36 = 5 * v35; /*0x100afc19*/
*(_DWORD *)(v5 + 4 * v36 + 1836) = v45; /*0x100afc1d*/
*(_DWORD *)(v5 + 4 * v36 + 1824) = 38; /*0x100afc24*/
*(_DWORD *)(v5 + 4 * v36 + 1828) = 0; /*0x100afc2f*/
*(_DWORD *)(v5 + 4 * v36 + 1840) = 0; /*0x100afc36*/
v37 = v20 + 1; /*0x100afc44*/
*(_DWORD *)(v5 + 20 * v35 + 1832) = v20 + 1; /*0x100afc47*/
v46 = result[48]; /*0x100afc4e*/
v38 = *(_BYTE *)(v5 + 1820); /*0x100afc52*/
*(_BYTE *)(v5 + 1820) = v38 + 1; /*0x100afc5d*/
v39 = (_DWORD *)(v5 + 20 * v38 + 1824); /*0x100afc6b*/
v20 += 4; /*0x100afc72*/
v39[3] = v46; /*0x100afc75*/
result += 64; /*0x100afc7b*/
*v39 = 39; /*0x100afc81*/
v39[1] = 0; /*0x100afc88*/
v39[2] = v37; /*0x100afc8b*/
v39[4] = 0; /*0x100afc8e*/
}
while ( (unsigned int)(v20 - 2) < 0x10 ); /*0x100afc91*/
v40 = *(_BYTE *)(v5 + 1820); /*0x100afc97*/
if ( v40 < 0x32u ) /*0x100afca2*/
{
result = (unsigned __int8 *)(v5 + 20 * v40 + 1824); /*0x100afcaa*/
*(_BYTE *)(v5 + 1820) = v40 + 1; /*0x100afcb3*/
*(_DWORD *)result = 22; /*0x100afcb9*/
*((_DWORD *)result + 1) = 0; /*0x100afcbf*/
*((_DWORD *)result + 2) = 0; /*0x100afcc2*/
*((_DWORD *)result + 3) = *(unsigned __int8 *)(v5 + 2825); /*0x100afccc*/
*((_DWORD *)result + 4) = 0; /*0x100afccf*/
}
}
return result; /*0x100afcd2*/
}
