// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10106ED0
// address: 0x10106ed0
// end: 0x10107268
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10106ED0@<eax>(unsigned __int8 *a1@<eax>, int a2)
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

v2 = nullptr; /*0x10106eda*/
v31 = 0; /*0x10106ede*/
result = sub_1016DDA0(); /*0x10106ee2*/
if ( result != -1 ) /*0x10106eea*/
{
v30 = (unsigned __int16)((a1[19] & 0x7F) + ((a1[18] & 0x7F) << 7)); /*0x10106f1b*/
v5 = 5 * v30 + 24; /*0x10106f1f*/
v6 = (a1[21] & 0x7F) + ((a1[20] & 0x7F) << 7); /*0x10106f29*/
v7 = v6; /*0x10106f2b*/
v34 = v6; /*0x10106f30*/
if ( v6 == 0 || (a1[23] & 0x7F) + ((a1[22] & 0x7F) << 7) == 0 ) /*0x10106f5f*/
return -1; /*0x10106f5f*/
v35 = 14 * v6; /*0x10106f66*/
v8 = 0; /*0x10106f6a*/
v9 = v5 + 14 * v7; /*0x10106f6c*/
v10 = 24; /*0x10106f72*/
if ( (a1[19] & 0x7F) + ((a1[18] & 0x7F) << 7) != 0 ) /*0x10106f77*/
{
while ( 1 ) /*0x10106f83*/
{
v11 = a1[v10]; /*0x10106f83*/
if ( a1[v10] != 0 && v11 < 0x21 ) /*0x10106f91*/
return -1; /*0x10106fee*/
if ( v11 > 0x7E || v8 != 0 && v2 != nullptr && *v2 > v11 ) /*0x10106fa5*/
return -1; /*0x10106fee*/
v32 = &a1[v10]; /*0x10106fb3*/
v12 = (a1[v10 + 4] & 0x7F) /*0x10106fdc*/
+ (((a1[v10 + 3] & 0x7F) + (((a1[v10 + 2] & 0x7F) + ((a1[v10 + 1] & 0x7F) << 7)) << 7)) << 7);
if ( v12 < v5 ) /*0x10106fe0*/
return -1; /*0x10106fee*/
v9 = v5 + v35; /*0x10106fea*/
if ( v12 > v5 + v35 ) /*0x10106fee*/
return -1; /*0x10106fee*/
v10 += 5; /*0x10106ff8*/
if ( ++v8 >= v30 ) /*0x10106ffe*/
{
v7 = v34; /*0x10107004*/
break; /*0x10107004*/
}
v2 = v32; /*0x10106f7f*/
}
}
v13 = nullptr; /*0x10107008*/
v14 = v9; /*0x10107013*/
v29 = 0; /*0x10107019*/
if ( v7 != 0 ) /*0x1010701d*/
{
v28 = &a1[v5]; /*0x10107026*/
LABEL_20:
v33 = true; /*0x10107030*/
v15 = 0; /*0x10107038*/
while ( 1 ) /*0x10107044*/
{
v16 = v28[v15]; /*0x10107044*/
if ( v28[v15] != 0 && v16 < 0x21 ) /*0x1010704f*/
return -1; /*0x10107058*/
if ( v16 > 0x7E ) /*0x10107058*/
return -1; /*0x10107058*/
if ( v29 != 0 && v13 != nullptr && v33 ) /*0x1010706f*/
{
v17 = v13[v15]; /*0x10107071*/
if ( v17 > v16 ) /*0x10107077*/
return -1; /*0x10107077*/
v33 = v17 >= v16; /*0x1010707f*/
}
if ( (unsigned int)++v15 >= 0xA ) /*0x1010708b*/
{
v13 = v28; /*0x10107099*/
v18 = (a1[v5 + 13] & 0x7F) /*0x101070c2*/
+ (((a1[v5 + 12] & 0x7F) + (((a1[v5 + 11] & 0x7F) + ((a1[v5 + 10] & 0x7F) << 7)) << 7)) << 7);
if ( v18 < v14 || v18 > a2 - 3 ) /*0x101070d0*/
return -1; /*0x101070d0*/
v28 += 14; /*0x101070df*/
v5 += 14; /*0x101070e7*/
if ( ++v29 < v34 ) /*0x101070f1*/
goto LABEL_20; /*0x101070f1*/
break; /*0x101070f1*/
}
}
}
v19 = (unsigned __int16)((a1[23] & 0x7F) + ((a1[22] & 0x7F) << 7)); /*0x101070f7*/
v20 = 0; /*0x10107102*/
if ( (a1[23] & 0x7F) + ((a1[22] & 0x7F) << 7) != 0 ) /*0x1010710a*/
{
while ( v14 <= a2 - 13 ) /*0x10107114*/
{
if ( (a1[v14 + 1] & 0x7F) + ((unsigned __int8)(a1[v14] & 0x7F) << 7) > 2u ) /*0x10107133*/
break; /*0x10107133*/
v21 = (a1[v14 + 3] & 0x7F) + ((a1[v14 + 2] & 0x7F) << 7); /*0x10107150*/
if ( v21 == 0 ) /*0x10107152*/
break; /*0x10107152*/
v31 += v21; /*0x10107164*/
v22 = (unsigned __int16)((a1[v14 + 5] & 0x7F) + ((a1[v14 + 4] & 0x7F) << 7)); /*0x10107179*/
if ( v22 > v21 ) /*0x1010717e*/
break; /*0x1010717e*/
v23 = (unsigned __int16)((a1[v14 + 7] & 0x7F) + ((a1[v14 + 6] & 0x7F) << 7)); /*0x1010719b*/
if ( v23 < v22 || v23 > v21 || (unsigned __int16)((a1[v14 + 9] & 0x7F) + ((a1[v14 + 8] & 0x7F) << 7)) > v21 ) /*0x101071ca*/
break; /*0x101071ca*/
v19 = (unsigned __int16)((a1[23] & 0x7F) + ((a1[22] & 0x7F) << 7)); /*0x101071d0*/
++v20; /*0x101071d7*/
v14 += 26 * v21 + 10; /*0x101071da*/
if ( v20 >= v19 ) /*0x101071de*/
goto LABEL_42; /*0x101071de*/
}
return -1; /*0x101071ca*/
}
LABEL_42:
if ( a2 != v30 + 2 * v19 + v35 + 4 * (v30 + 2 * v19) + 26 * (v31 + 1) ) /*0x10107207*/
return -1; /*0x10106f40*/
v24 = a2 - 2; /*0x1010721e*/
v25 = (unsigned __int16)(a1[a2 - 1] + (a1[a2 - 2] << 8)); /*0x10107221*/
v26 = -1; /*0x10107224*/
if ( a2 != 2 ) /*0x10107229*/
{
do /*0x10107250*/
{
LOBYTE(v27) = 0; /*0x10107245*/
HIBYTE(v27) = v26; /*0x10107247*/
v26 = word_104B6728[*a1++ ^ HIBYTE(v26)] ^ v27; /*0x1010724c*/
--v24; /*0x1010724f*/
}
while ( v24 != 0 ); /*0x10107250*/
}
return (v25 == (unsigned __int16)~v26) - 1; /*0x10107263*/
}
return result; /*0x10106eec*/
}
