// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101EDF50
// address: 0x101edf50
// end: 0x101ee346
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned __int8 *__usercall sub_101EDF50@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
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

result = (unsigned __int8 *)sub_101ED060(a1: a3, a2); /*0x101edf55*/
if ( a1 >= 0 ) /*0x101edf5e*/
{
sub_101ED740(result: a1, a2: v5, a3: 0); /*0x101edf67*/
v7 = 3; /*0x101edf70*/
do /*0x101ee098*/
{
v8 = *(_BYTE *)(v6 + 1948); /*0x101edf80*/
*(_BYTE *)(v6 + 1948) = v8 + 1; /*0x101edf8b*/
v9 = 5 * v8; /*0x101edf91*/
*(_DWORD *)(v6 + 4 * v9 + 1952) = 16; /*0x101edf94*/
*(_DWORD *)(v6 + 4 * v9 + 1956) = 0; /*0x101edf9f*/
*(_DWORD *)(v6 + 4 * v9 + 1964) = 0; /*0x101edfa6*/
*(_DWORD *)(v6 + 4 * v9 + 1968) = 0; /*0x101edfad*/
*(_DWORD *)(v6 + 20 * v8 + 1960) = v7 - 2; /*0x101edfbe*/
v10 = *(_BYTE *)(v6 + 1948); /*0x101edfc1*/
*(_BYTE *)(v6 + 1948) = v10 + 1; /*0x101edfcc*/
v11 = 5 * v10; /*0x101edfd2*/
*(_DWORD *)(v6 + 4 * v11 + 1952) = 16; /*0x101edfd5*/
*(_DWORD *)(v6 + 4 * v11 + 1956) = 0; /*0x101edfe0*/
*(_DWORD *)(v6 + 4 * v11 + 1964) = 0; /*0x101edfe7*/
*(_DWORD *)(v6 + 4 * v11 + 1968) = 0; /*0x101edfee*/
*(_DWORD *)(v6 + 20 * v10 + 1960) = v7 - 1; /*0x101edfff*/
v12 = *(_BYTE *)(v6 + 1948); /*0x101ee002*/
*(_BYTE *)(v6 + 1948) = v12 + 1; /*0x101ee00d*/
v13 = (_DWORD *)(v6 + 20 * v12 + 1952); /*0x101ee016*/
v13[2] = v7; /*0x101ee01d*/
*v13 = 16; /*0x101ee020*/
v13[1] = 0; /*0x101ee026*/
v13[3] = 0; /*0x101ee029*/
v13[4] = 0; /*0x101ee02c*/
v14 = *(_BYTE *)(v6 + 1948); /*0x101ee02f*/
*(_BYTE *)(v6 + 1948) = v14 + 1; /*0x101ee03a*/
v15 = (_DWORD *)(v6 + 20 * v14 + 1952); /*0x101ee043*/
*v15 = 16; /*0x101ee04a*/
v15[1] = 0; /*0x101ee050*/
v15[2] = v7 + 1; /*0x101ee056*/
v15[3] = 0; /*0x101ee059*/
v15[4] = 0; /*0x101ee05c*/
v16 = *(_BYTE *)(v6 + 1948); /*0x101ee05f*/
*(_BYTE *)(v6 + 1948) = v16 + 1; /*0x101ee06a*/
v17 = (_DWORD *)(v6 + 20 * v16 + 1952); /*0x101ee073*/
v18 = v7 + 2; /*0x101ee07a*/
v7 += 5; /*0x101ee07d*/
v17[2] = v18; /*0x101ee080*/
*v17 = 16; /*0x101ee089*/
v17[1] = 0; /*0x101ee08f*/
v17[3] = 0; /*0x101ee092*/
v17[4] = 0; /*0x101ee095*/
}
while ( (unsigned int)(v7 - 2) < 0x10 ); /*0x101ee098*/
v19 = *(_BYTE *)(v6 + 1948); /*0x101ee09e*/
v20 = (_DWORD *)(v6 + 20 * v19 + 1952); /*0x101ee0aa*/
*(_BYTE *)(v6 + 1948) = v19 + 1; /*0x101ee0b3*/
*v20 = 26; /*0x101ee0b9*/
v20[1] = 0; /*0x101ee0bf*/
v20[2] = 0; /*0x101ee0c2*/
v20[3] = 0; /*0x101ee0c5*/
v20[4] = 0; /*0x101ee0c8*/
*(_DWORD *)(v6 + 60) += a1 << 12; /*0x101ee0d3*/
v21 = 2; /*0x101ee0d6*/
result = (unsigned __int8 *)(v6 + 1313); /*0x101ee0db*/
do /*0x101ee301*/
{
v42 = *(result - 1); /*0x101ee0e5*/
v22 = *(_BYTE *)(v6 + 1948); /*0x101ee0e9*/
*(_BYTE *)(v6 + 1948) = v22 + 1; /*0x101ee0f4*/
v23 = 5 * v22; /*0x101ee0fe*/
*(_DWORD *)(v6 + 4 * v23 + 1964) = v42; /*0x101ee102*/
*(_DWORD *)(v6 + 4 * v23 + 1952) = 38; /*0x101ee109*/
*(_DWORD *)(v6 + 4 * v23 + 1956) = 0; /*0x101ee114*/
*(_DWORD *)(v6 + 4 * v23 + 1968) = 0; /*0x101ee11b*/
*(_DWORD *)(v6 + 20 * v22 + 1960) = v21 - 2; /*0x101ee12c*/
v43 = *result; /*0x101ee132*/
v24 = *(_BYTE *)(v6 + 1948); /*0x101ee136*/
*(_BYTE *)(v6 + 1948) = v24 + 1; /*0x101ee141*/
v25 = 5 * v24; /*0x101ee14b*/
*(_DWORD *)(v6 + 4 * v25 + 1964) = v43; /*0x101ee14f*/
*(_DWORD *)(v6 + 4 * v25 + 1960) = v21 - 2; /*0x101ee156*/
*(_DWORD *)(v6 + 4 * v25 + 1952) = 39; /*0x101ee15d*/
*(_DWORD *)(v6 + 4 * v25 + 1956) = 0; /*0x101ee168*/
*(_DWORD *)(v6 + 4 * v25 + 1968) = 0; /*0x101ee16f*/
v44 = result[15]; /*0x101ee181*/
v26 = *(_BYTE *)(v6 + 1948); /*0x101ee185*/
v27 = 5 * v26; /*0x101ee18e*/
*(_BYTE *)(v6 + 1948) = v26 + 1; /*0x101ee194*/
*(_DWORD *)(v6 + 4 * v27 + 1964) = v44; /*0x101ee19e*/
*(_DWORD *)(v6 + 4 * v27 + 1952) = 38; /*0x101ee1a5*/
*(_DWORD *)(v6 + 4 * v27 + 1956) = 0; /*0x101ee1b0*/
*(_DWORD *)(v6 + 4 * v27 + 1968) = 0; /*0x101ee1b7*/
*(_DWORD *)(v6 + 20 * v26 + 1960) = v21 - 1; /*0x101ee1c8*/
v45 = result[16]; /*0x101ee1cf*/
v28 = *(_BYTE *)(v6 + 1948); /*0x101ee1d3*/
v29 = (_DWORD *)(v6 + 20 * v28 + 1952); /*0x101ee1e0*/
*(_BYTE *)(v6 + 1948) = v28 + 1; /*0x101ee1e9*/
v29[3] = v45; /*0x101ee1f3*/
*v29 = 39; /*0x101ee1f6*/
v29[1] = 0; /*0x101ee1fd*/
v29[2] = v21 - 1; /*0x101ee200*/
v29[4] = 0; /*0x101ee203*/
v30 = *(_BYTE *)(v6 + 1948); /*0x101ee206*/
v31 = result[31]; /*0x101ee20c*/
v32 = (_DWORD *)(v6 + 20 * v30 + 1952); /*0x101ee217*/
*(_BYTE *)(v6 + 1948) = v30 + 1; /*0x101ee220*/
*v32 = 38; /*0x101ee226*/
v32[1] = 0; /*0x101ee22d*/
v32[2] = v21; /*0x101ee230*/
v32[3] = v31; /*0x101ee233*/
v32[4] = 0; /*0x101ee236*/
v33 = *(_BYTE *)(v6 + 1948); /*0x101ee239*/
v34 = result[32]; /*0x101ee23f*/
v35 = (_DWORD *)(v6 + 20 * v33 + 1952); /*0x101ee24a*/
*(_BYTE *)(v6 + 1948) = v33 + 1; /*0x101ee253*/
*v35 = 39; /*0x101ee259*/
v35[1] = 0; /*0x101ee260*/
v35[2] = v21; /*0x101ee263*/
v35[3] = v34; /*0x101ee266*/
v35[4] = 0; /*0x101ee269*/
v46 = result[47]; /*0x101ee270*/
v36 = *(_BYTE *)(v6 + 1948); /*0x101ee274*/
*(_BYTE *)(v6 + 1948) = v36 + 1; /*0x101ee27f*/
v37 = 5 * v36; /*0x101ee289*/
*(_DWORD *)(v6 + 4 * v37 + 1964) = v46; /*0x101ee28d*/
*(_DWORD *)(v6 + 4 * v37 + 1952) = 38; /*0x101ee294*/
*(_DWORD *)(v6 + 4 * v37 + 1956) = 0; /*0x101ee29f*/
*(_DWORD *)(v6 + 4 * v37 + 1968) = 0; /*0x101ee2a6*/
v38 = v21 + 1; /*0x101ee2b4*/
*(_DWORD *)(v6 + 20 * v36 + 1960) = v21 + 1; /*0x101ee2b7*/
v47 = result[48]; /*0x101ee2be*/
v39 = *(_BYTE *)(v6 + 1948); /*0x101ee2c2*/
*(_BYTE *)(v6 + 1948) = v39 + 1; /*0x101ee2cd*/
v40 = (_DWORD *)(v6 + 20 * v39 + 1952); /*0x101ee2db*/
v21 += 4; /*0x101ee2e2*/
v40[3] = v47; /*0x101ee2e5*/
result += 64; /*0x101ee2eb*/
*v40 = 39; /*0x101ee2f1*/
v40[1] = 0; /*0x101ee2f8*/
v40[2] = v38; /*0x101ee2fb*/
v40[4] = 0; /*0x101ee2fe*/
}
while ( (unsigned int)(v21 - 2) < 0x10 ); /*0x101ee301*/
v41 = *(_BYTE *)(v6 + 1948); /*0x101ee307*/
if ( v41 < 0x32u ) /*0x101ee312*/
{
result = (unsigned __int8 *)(v6 + 20 * v41 + 1952); /*0x101ee31a*/
*(_BYTE *)(v6 + 1948) = v41 + 1; /*0x101ee323*/
*(_DWORD *)result = 22; /*0x101ee329*/
*((_DWORD *)result + 1) = 0; /*0x101ee32f*/
*((_DWORD *)result + 2) = 0; /*0x101ee332*/
*((_DWORD *)result + 3) = *(unsigned __int8 *)(v6 + 2953); /*0x101ee33c*/
*((_DWORD *)result + 4) = 0; /*0x101ee33f*/
}
}
return result; /*0x101ee342*/
}
