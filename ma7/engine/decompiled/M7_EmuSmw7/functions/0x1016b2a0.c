// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1016B2A0
// address: 0x1016b2a0
// end: 0x1016b638
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1016B2A0@<eax>(unsigned __int8 *a1@<eax>, int a2)
{
unsigned __int8 *v2; // ebx
int result; // eax
unsigned int v5; // ebp
unsigned __int16 v6; // ax
unsigned int v7; // edx
int v8; // eax
unsigned int v9; // edi
int v10; // ecx
unsigned int v11; // edx
unsigned int v12; // edx
unsigned __int8 *v13; // ebx
unsigned int v14; // eax
int v15; // edi
unsigned int v16; // ecx
unsigned int v17; // edx
unsigned int v18; // ecx
unsigned int v19; // ecx
unsigned int v20; // edx
unsigned int v21; // ebp
unsigned int v22; // edi
unsigned int v23; // ecx
int v24; // ecx
int v25; // edi
__int16 v26; // ax
__int16 v27; // bx
unsigned __int8 *v28; // [esp+Ch] [ebp-24h]
int v29; // [esp+14h] [ebp-1Ch]
unsigned int v30; // [esp+18h] [ebp-18h]
int v31; // [esp+1Ch] [ebp-14h]
unsigned __int8 *v32; // [esp+20h] [ebp-10h]
BOOL v33; // [esp+20h] [ebp-10h]
unsigned int v34; // [esp+24h] [ebp-Ch]
int v35; // [esp+2Ch] [ebp-4h]

v2 = nullptr; /*0x1016b2aa*/
v31 = 0; /*0x1016b2ae*/
result = sub_10240E80(); /*0x1016b2b2*/
if ( result != -1 ) /*0x1016b2ba*/
{
v30 = (unsigned __int16)((a1[19] & 0x7F) + ((a1[18] & 0x7F) << 7)); /*0x1016b2eb*/
v5 = 5 * v30 + 24; /*0x1016b2ef*/
v6 = (a1[21] & 0x7F) + ((a1[20] & 0x7F) << 7); /*0x1016b2f9*/
v7 = v6; /*0x1016b2fb*/
v34 = v6; /*0x1016b300*/
if ( v6 == 0 || (a1[23] & 0x7F) + ((a1[22] & 0x7F) << 7) == 0 ) /*0x1016b32f*/
return -1; /*0x1016b32f*/
v35 = 14 * v6; /*0x1016b336*/
v8 = 0; /*0x1016b33a*/
v9 = v5 + 14 * v7; /*0x1016b33c*/
v10 = 24; /*0x1016b342*/
if ( (a1[19] & 0x7F) + ((a1[18] & 0x7F) << 7) != 0 ) /*0x1016b347*/
{
while ( 1 ) /*0x1016b353*/
{
v11 = a1[v10]; /*0x1016b353*/
if ( a1[v10] != 0 && v11 < 0x21 ) /*0x1016b361*/
return -1; /*0x1016b3be*/
if ( v11 > 0x7E || v8 != 0 && v2 != nullptr && *v2 > v11 ) /*0x1016b375*/
return -1; /*0x1016b3be*/
v32 = &a1[v10]; /*0x1016b383*/
v12 = (a1[v10 + 4] & 0x7F) /*0x1016b3ac*/
+ (((a1[v10 + 3] & 0x7F) + (((a1[v10 + 2] & 0x7F) + ((a1[v10 + 1] & 0x7F) << 7)) << 7)) << 7);
if ( v12 < v5 ) /*0x1016b3b0*/
return -1; /*0x1016b3be*/
v9 = v5 + v35; /*0x1016b3ba*/
if ( v12 > v5 + v35 ) /*0x1016b3be*/
return -1; /*0x1016b3be*/
v10 += 5; /*0x1016b3c8*/
if ( ++v8 >= v30 ) /*0x1016b3ce*/
{
v7 = v34; /*0x1016b3d4*/
break; /*0x1016b3d4*/
}
v2 = v32; /*0x1016b34f*/
}
}
v13 = nullptr; /*0x1016b3d8*/
v14 = v9; /*0x1016b3e3*/
v29 = 0; /*0x1016b3e9*/
if ( v7 != 0 ) /*0x1016b3ed*/
{
v28 = &a1[v5]; /*0x1016b3f6*/
LABEL_20:
v33 = true; /*0x1016b400*/
v15 = 0; /*0x1016b408*/
while ( 1 ) /*0x1016b414*/
{
v16 = v28[v15]; /*0x1016b414*/
if ( v28[v15] != 0 && v16 < 0x21 ) /*0x1016b41f*/
return -1; /*0x1016b428*/
if ( v16 > 0x7E ) /*0x1016b428*/
return -1; /*0x1016b428*/
if ( v29 != 0 && v13 != nullptr && v33 ) /*0x1016b43f*/
{
v17 = v13[v15]; /*0x1016b441*/
if ( v17 > v16 ) /*0x1016b447*/
return -1; /*0x1016b447*/
v33 = v17 >= v16; /*0x1016b44f*/
}
if ( (unsigned int)++v15 >= 0xA ) /*0x1016b45b*/
{
v13 = v28; /*0x1016b469*/
v18 = (a1[v5 + 13] & 0x7F) /*0x1016b492*/
+ (((a1[v5 + 12] & 0x7F) + (((a1[v5 + 11] & 0x7F) + ((a1[v5 + 10] & 0x7F) << 7)) << 7)) << 7);
if ( v18 < v14 || v18 > a2 - 3 ) /*0x1016b4a0*/
return -1; /*0x1016b4a0*/
v28 += 14; /*0x1016b4af*/
v5 += 14; /*0x1016b4b7*/
if ( ++v29 < v34 ) /*0x1016b4c1*/
goto LABEL_20; /*0x1016b4c1*/
break; /*0x1016b4c1*/
}
}
}
v19 = (unsigned __int16)((a1[23] & 0x7F) + ((a1[22] & 0x7F) << 7)); /*0x1016b4c7*/
v20 = 0; /*0x1016b4d2*/
if ( (a1[23] & 0x7F) + ((a1[22] & 0x7F) << 7) != 0 ) /*0x1016b4da*/
{
while ( v14 <= a2 - 13 ) /*0x1016b4e4*/
{
if ( (a1[v14 + 1] & 0x7F) + ((unsigned __int8)(a1[v14] & 0x7F) << 7) > 1u ) /*0x1016b503*/
break; /*0x1016b503*/
v21 = (a1[v14 + 3] & 0x7F) + ((a1[v14 + 2] & 0x7F) << 7); /*0x1016b520*/
if ( v21 == 0 ) /*0x1016b522*/
break; /*0x1016b522*/
v31 += v21; /*0x1016b534*/
v22 = (unsigned __int16)((a1[v14 + 5] & 0x7F) + ((a1[v14 + 4] & 0x7F) << 7)); /*0x1016b549*/
if ( v22 > v21 ) /*0x1016b54e*/
break; /*0x1016b54e*/
v23 = (unsigned __int16)((a1[v14 + 7] & 0x7F) + ((a1[v14 + 6] & 0x7F) << 7)); /*0x1016b56b*/
if ( v23 < v22 || v23 > v21 || (unsigned __int16)((a1[v14 + 9] & 0x7F) + ((a1[v14 + 8] & 0x7F) << 7)) > v21 ) /*0x1016b59a*/
break; /*0x1016b59a*/
v19 = (unsigned __int16)((a1[23] & 0x7F) + ((a1[22] & 0x7F) << 7)); /*0x1016b5a0*/
++v20; /*0x1016b5a7*/
v14 += 26 * v21 + 10; /*0x1016b5aa*/
if ( v20 >= v19 ) /*0x1016b5ae*/
goto LABEL_42; /*0x1016b5ae*/
}
return -1; /*0x1016b59a*/
}
LABEL_42:
if ( a2 != v30 + 2 * v19 + v35 + 4 * (v30 + 2 * v19) + 26 * (v31 + 1) ) /*0x1016b5d7*/
return -1; /*0x1016b310*/
v24 = a2 - 2; /*0x1016b5ee*/
v25 = (unsigned __int16)(a1[a2 - 1] + (a1[a2 - 2] << 8)); /*0x1016b5f1*/
v26 = -1; /*0x1016b5f4*/
if ( a2 != 2 ) /*0x1016b5f9*/
{
do /*0x1016b620*/
{
LOBYTE(v27) = 0; /*0x1016b615*/
HIBYTE(v27) = v26; /*0x1016b617*/
v26 = word_1053DE18[*a1++ ^ HIBYTE(v26)] ^ v27; /*0x1016b61c*/
--v24; /*0x1016b61f*/
}
while ( v24 != 0 ); /*0x1016b620*/
}
return (v25 == (unsigned __int16)~v26) - 1; /*0x1016b633*/
}
return result; /*0x1016b2bc*/
}
