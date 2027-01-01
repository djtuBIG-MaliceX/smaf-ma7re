// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017E100
// address: 0x1017e100
// end: 0x1017e4f6
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned __int8 *__usercall sub_1017E100@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
unsigned __int8 *result; // eax
int v5; // edx
int v6; // edx
int v7; // eax
unsigned __int8 v8; // cl
int v9; // edi
unsigned __int8 v10; // cl
int v11; // edi
unsigned __int8 v12; // cl
_DWORD *v13; // edi
unsigned __int8 v14; // cl
_DWORD *v15; // edi
unsigned __int8 v16; // cl
_DWORD *v17; // edi
int v18; // ecx
unsigned __int8 v19; // cl
_DWORD *v20; // eax
int v21; // edi
unsigned __int8 v22; // cl
int v23; // ebx
unsigned __int8 v24; // cl
int v25; // ebp
unsigned __int8 v26; // cl
int v27; // ebx
unsigned __int8 v28; // cl
_DWORD *v29; // ebp
unsigned __int8 v30; // cl
int v31; // ebx
_DWORD *v32; // ebp
unsigned __int8 v33; // cl
int v34; // ebx
_DWORD *v35; // ebp
unsigned __int8 v36; // cl
int v37; // ebx
int v38; // ebx
unsigned __int8 v39; // cl
_DWORD *v40; // ebp
unsigned __int8 v41; // cl
int v42; // [esp+8h] [ebp-4h]
int v43; // [esp+8h] [ebp-4h]
int v44; // [esp+8h] [ebp-4h]
int v45; // [esp+8h] [ebp-4h]
int v46; // [esp+8h] [ebp-4h]
int v47; // [esp+8h] [ebp-4h]

result = (unsigned __int8 *)sub_10046E10(a1: a3, a2); /*0x1017e105*/
if ( a1 >= 0 ) /*0x1017e10e*/
{
sub_1017DB10(result: a1, a2: v5, a3: 0); /*0x1017e117*/
v7 = 3; /*0x1017e120*/
do /*0x1017e248*/
{
v8 = *(_BYTE *)(v6 + 1820); /*0x1017e130*/
*(_BYTE *)(v6 + 1820) = v8 + 1; /*0x1017e13b*/
v9 = 5 * v8; /*0x1017e141*/
*(_DWORD *)(v6 + 4 * v9 + 1824) = 16; /*0x1017e144*/
*(_DWORD *)(v6 + 4 * v9 + 1828) = 0; /*0x1017e14f*/
*(_DWORD *)(v6 + 4 * v9 + 1836) = 0; /*0x1017e156*/
*(_DWORD *)(v6 + 4 * v9 + 1840) = 0; /*0x1017e15d*/
*(_DWORD *)(v6 + 20 * v8 + 1832) = v7 - 2; /*0x1017e16e*/
v10 = *(_BYTE *)(v6 + 1820); /*0x1017e171*/
*(_BYTE *)(v6 + 1820) = v10 + 1; /*0x1017e17c*/
v11 = 5 * v10; /*0x1017e182*/
*(_DWORD *)(v6 + 4 * v11 + 1824) = 16; /*0x1017e185*/
*(_DWORD *)(v6 + 4 * v11 + 1828) = 0; /*0x1017e190*/
*(_DWORD *)(v6 + 4 * v11 + 1836) = 0; /*0x1017e197*/
*(_DWORD *)(v6 + 4 * v11 + 1840) = 0; /*0x1017e19e*/
*(_DWORD *)(v6 + 20 * v10 + 1832) = v7 - 1; /*0x1017e1af*/
v12 = *(_BYTE *)(v6 + 1820); /*0x1017e1b2*/
*(_BYTE *)(v6 + 1820) = v12 + 1; /*0x1017e1bd*/
v13 = (_DWORD *)(v6 + 20 * v12 + 1824); /*0x1017e1c6*/
v13[2] = v7; /*0x1017e1cd*/
*v13 = 16; /*0x1017e1d0*/
v13[1] = 0; /*0x1017e1d6*/
v13[3] = 0; /*0x1017e1d9*/
v13[4] = 0; /*0x1017e1dc*/
v14 = *(_BYTE *)(v6 + 1820); /*0x1017e1df*/
*(_BYTE *)(v6 + 1820) = v14 + 1; /*0x1017e1ea*/
v15 = (_DWORD *)(v6 + 20 * v14 + 1824); /*0x1017e1f3*/
*v15 = 16; /*0x1017e1fa*/
v15[1] = 0; /*0x1017e200*/
v15[2] = v7 + 1; /*0x1017e206*/
v15[3] = 0; /*0x1017e209*/
v15[4] = 0; /*0x1017e20c*/
v16 = *(_BYTE *)(v6 + 1820); /*0x1017e20f*/
*(_BYTE *)(v6 + 1820) = v16 + 1; /*0x1017e21a*/
v17 = (_DWORD *)(v6 + 20 * v16 + 1824); /*0x1017e223*/
v18 = v7 + 2; /*0x1017e22a*/
v7 += 5; /*0x1017e22d*/
v17[2] = v18; /*0x1017e230*/
*v17 = 16; /*0x1017e239*/
v17[1] = 0; /*0x1017e23f*/
v17[3] = 0; /*0x1017e242*/
v17[4] = 0; /*0x1017e245*/
}
while ( (unsigned int)(v7 - 2) < 0x10 ); /*0x1017e248*/
v19 = *(_BYTE *)(v6 + 1820); /*0x1017e24e*/
v20 = (_DWORD *)(v6 + 20 * v19 + 1824); /*0x1017e25a*/
*(_BYTE *)(v6 + 1820) = v19 + 1; /*0x1017e263*/
*v20 = 26; /*0x1017e269*/
v20[1] = 0; /*0x1017e26f*/
v20[2] = 0; /*0x1017e272*/
v20[3] = 0; /*0x1017e275*/
v20[4] = 0; /*0x1017e278*/
*(_DWORD *)(v6 + 60) += a1 << 12; /*0x1017e283*/
v21 = 2; /*0x1017e286*/
result = (unsigned __int8 *)(v6 + 1313); /*0x1017e28b*/
do /*0x1017e4b1*/
{
v42 = *(result - 1); /*0x1017e295*/
v22 = *(_BYTE *)(v6 + 1820); /*0x1017e299*/
*(_BYTE *)(v6 + 1820) = v22 + 1; /*0x1017e2a4*/
v23 = 5 * v22; /*0x1017e2ae*/
*(_DWORD *)(v6 + 4 * v23 + 1836) = v42; /*0x1017e2b2*/
*(_DWORD *)(v6 + 4 * v23 + 1824) = 38; /*0x1017e2b9*/
*(_DWORD *)(v6 + 4 * v23 + 1828) = 0; /*0x1017e2c4*/
*(_DWORD *)(v6 + 4 * v23 + 1840) = 0; /*0x1017e2cb*/
*(_DWORD *)(v6 + 20 * v22 + 1832) = v21 - 2; /*0x1017e2dc*/
v43 = *result; /*0x1017e2e2*/
v24 = *(_BYTE *)(v6 + 1820); /*0x1017e2e6*/
*(_BYTE *)(v6 + 1820) = v24 + 1; /*0x1017e2f1*/
v25 = 5 * v24; /*0x1017e2fb*/
*(_DWORD *)(v6 + 4 * v25 + 1836) = v43; /*0x1017e2ff*/
*(_DWORD *)(v6 + 4 * v25 + 1832) = v21 - 2; /*0x1017e306*/
*(_DWORD *)(v6 + 4 * v25 + 1824) = 39; /*0x1017e30d*/
*(_DWORD *)(v6 + 4 * v25 + 1828) = 0; /*0x1017e318*/
*(_DWORD *)(v6 + 4 * v25 + 1840) = 0; /*0x1017e31f*/
v44 = result[15]; /*0x1017e331*/
v26 = *(_BYTE *)(v6 + 1820); /*0x1017e335*/
v27 = 5 * v26; /*0x1017e33e*/
*(_BYTE *)(v6 + 1820) = v26 + 1; /*0x1017e344*/
*(_DWORD *)(v6 + 4 * v27 + 1836) = v44; /*0x1017e34e*/
*(_DWORD *)(v6 + 4 * v27 + 1824) = 38; /*0x1017e355*/
*(_DWORD *)(v6 + 4 * v27 + 1828) = 0; /*0x1017e360*/
*(_DWORD *)(v6 + 4 * v27 + 1840) = 0; /*0x1017e367*/
*(_DWORD *)(v6 + 20 * v26 + 1832) = v21 - 1; /*0x1017e378*/
v45 = result[16]; /*0x1017e37f*/
v28 = *(_BYTE *)(v6 + 1820); /*0x1017e383*/
v29 = (_DWORD *)(v6 + 20 * v28 + 1824); /*0x1017e390*/
*(_BYTE *)(v6 + 1820) = v28 + 1; /*0x1017e399*/
v29[3] = v45; /*0x1017e3a3*/
*v29 = 39; /*0x1017e3a6*/
v29[1] = 0; /*0x1017e3ad*/
v29[2] = v21 - 1; /*0x1017e3b0*/
v29[4] = 0; /*0x1017e3b3*/
v30 = *(_BYTE *)(v6 + 1820); /*0x1017e3b6*/
v31 = result[31]; /*0x1017e3bc*/
v32 = (_DWORD *)(v6 + 20 * v30 + 1824); /*0x1017e3c7*/
*(_BYTE *)(v6 + 1820) = v30 + 1; /*0x1017e3d0*/
*v32 = 38; /*0x1017e3d6*/
v32[1] = 0; /*0x1017e3dd*/
v32[2] = v21; /*0x1017e3e0*/
v32[3] = v31; /*0x1017e3e3*/
v32[4] = 0; /*0x1017e3e6*/
v33 = *(_BYTE *)(v6 + 1820); /*0x1017e3e9*/
v34 = result[32]; /*0x1017e3ef*/
v35 = (_DWORD *)(v6 + 20 * v33 + 1824); /*0x1017e3fa*/
*(_BYTE *)(v6 + 1820) = v33 + 1; /*0x1017e403*/
*v35 = 39; /*0x1017e409*/
v35[1] = 0; /*0x1017e410*/
v35[2] = v21; /*0x1017e413*/
v35[3] = v34; /*0x1017e416*/
v35[4] = 0; /*0x1017e419*/
v46 = result[47]; /*0x1017e420*/
v36 = *(_BYTE *)(v6 + 1820); /*0x1017e424*/
*(_BYTE *)(v6 + 1820) = v36 + 1; /*0x1017e42f*/
v37 = 5 * v36; /*0x1017e439*/
*(_DWORD *)(v6 + 4 * v37 + 1836) = v46; /*0x1017e43d*/
*(_DWORD *)(v6 + 4 * v37 + 1824) = 38; /*0x1017e444*/
*(_DWORD *)(v6 + 4 * v37 + 1828) = 0; /*0x1017e44f*/
*(_DWORD *)(v6 + 4 * v37 + 1840) = 0; /*0x1017e456*/
v38 = v21 + 1; /*0x1017e464*/
*(_DWORD *)(v6 + 20 * v36 + 1832) = v21 + 1; /*0x1017e467*/
v47 = result[48]; /*0x1017e46e*/
v39 = *(_BYTE *)(v6 + 1820); /*0x1017e472*/
*(_BYTE *)(v6 + 1820) = v39 + 1; /*0x1017e47d*/
v40 = (_DWORD *)(v6 + 20 * v39 + 1824); /*0x1017e48b*/
v21 += 4; /*0x1017e492*/
v40[3] = v47; /*0x1017e495*/
result += 64; /*0x1017e49b*/
*v40 = 39; /*0x1017e4a1*/
v40[1] = 0; /*0x1017e4a8*/
v40[2] = v38; /*0x1017e4ab*/
v40[4] = 0; /*0x1017e4ae*/
}
while ( (unsigned int)(v21 - 2) < 0x10 ); /*0x1017e4b1*/
v41 = *(_BYTE *)(v6 + 1820); /*0x1017e4b7*/
if ( v41 < 0x32u ) /*0x1017e4c2*/
{
result = (unsigned __int8 *)(v6 + 20 * v41 + 1824); /*0x1017e4ca*/
*(_BYTE *)(v6 + 1820) = v41 + 1; /*0x1017e4d3*/
*(_DWORD *)result = 22; /*0x1017e4d9*/
*((_DWORD *)result + 1) = 0; /*0x1017e4df*/
*((_DWORD *)result + 2) = 0; /*0x1017e4e2*/
*((_DWORD *)result + 3) = *(unsigned __int8 *)(v6 + 2825); /*0x1017e4ec*/
*((_DWORD *)result + 4) = 0; /*0x1017e4ef*/
}
}
return result; /*0x1017e4f2*/
}
