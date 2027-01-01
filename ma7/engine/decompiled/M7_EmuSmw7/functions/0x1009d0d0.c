// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1009D0D0
// address: 0x1009d0d0
// end: 0x1009d468
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1009D0D0@<eax>(unsigned __int8 *a1@<eax>, int a2)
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

v2 = nullptr; /*0x1009d0da*/
v31 = 0; /*0x1009d0de*/
result = sub_10240E80(); /*0x1009d0e2*/
if ( result != -1 ) /*0x1009d0ea*/
{
v30 = (unsigned __int16)((a1[19] & 0x7F) + ((a1[18] & 0x7F) << 7)); /*0x1009d11b*/
v5 = 5 * v30 + 24; /*0x1009d11f*/
v6 = (a1[21] & 0x7F) + ((a1[20] & 0x7F) << 7); /*0x1009d129*/
v7 = v6; /*0x1009d12b*/
v34 = v6; /*0x1009d130*/
if ( v6 == 0 || (a1[23] & 0x7F) + ((a1[22] & 0x7F) << 7) == 0 ) /*0x1009d15f*/
return -1; /*0x1009d15f*/
v35 = 14 * v6; /*0x1009d166*/
v8 = 0; /*0x1009d16a*/
v9 = v5 + 14 * v7; /*0x1009d16c*/
v10 = 24; /*0x1009d172*/
if ( (a1[19] & 0x7F) + ((a1[18] & 0x7F) << 7) != 0 ) /*0x1009d177*/
{
while ( 1 ) /*0x1009d183*/
{
v11 = a1[v10]; /*0x1009d183*/
if ( a1[v10] != 0 && v11 < 0x21 ) /*0x1009d191*/
return -1; /*0x1009d1ee*/
if ( v11 > 0x7E || v8 != 0 && v2 != nullptr && *v2 > v11 ) /*0x1009d1a5*/
return -1; /*0x1009d1ee*/
v32 = &a1[v10]; /*0x1009d1b3*/
v12 = (a1[v10 + 4] & 0x7F) /*0x1009d1dc*/
+ (((a1[v10 + 3] & 0x7F) + (((a1[v10 + 2] & 0x7F) + ((a1[v10 + 1] & 0x7F) << 7)) << 7)) << 7);
if ( v12 < v5 ) /*0x1009d1e0*/
return -1; /*0x1009d1ee*/
v9 = v5 + v35; /*0x1009d1ea*/
if ( v12 > v5 + v35 ) /*0x1009d1ee*/
return -1; /*0x1009d1ee*/
v10 += 5; /*0x1009d1f8*/
if ( ++v8 >= v30 ) /*0x1009d1fe*/
{
v7 = v34; /*0x1009d204*/
break; /*0x1009d204*/
}
v2 = v32; /*0x1009d17f*/
}
}
v13 = nullptr; /*0x1009d208*/
v14 = v9; /*0x1009d213*/
v29 = 0; /*0x1009d219*/
if ( v7 != 0 ) /*0x1009d21d*/
{
v28 = &a1[v5]; /*0x1009d226*/
LABEL_20:
v33 = true; /*0x1009d230*/
v15 = 0; /*0x1009d238*/
while ( 1 ) /*0x1009d244*/
{
v16 = v28[v15]; /*0x1009d244*/
if ( v28[v15] != 0 && v16 < 0x21 ) /*0x1009d24f*/
return -1; /*0x1009d258*/
if ( v16 > 0x7E ) /*0x1009d258*/
return -1; /*0x1009d258*/
if ( v29 != 0 && v13 != nullptr && v33 ) /*0x1009d26f*/
{
v17 = v13[v15]; /*0x1009d271*/
if ( v17 > v16 ) /*0x1009d277*/
return -1; /*0x1009d277*/
v33 = v17 >= v16; /*0x1009d27f*/
}
if ( (unsigned int)++v15 >= 0xA ) /*0x1009d28b*/
{
v13 = v28; /*0x1009d299*/
v18 = (a1[v5 + 13] & 0x7F) /*0x1009d2c2*/
+ (((a1[v5 + 12] & 0x7F) + (((a1[v5 + 11] & 0x7F) + ((a1[v5 + 10] & 0x7F) << 7)) << 7)) << 7);
if ( v18 < v14 || v18 > a2 - 3 ) /*0x1009d2d0*/
return -1; /*0x1009d2d0*/
v28 += 14; /*0x1009d2df*/
v5 += 14; /*0x1009d2e7*/
if ( ++v29 < v34 ) /*0x1009d2f1*/
goto LABEL_20; /*0x1009d2f1*/
break; /*0x1009d2f1*/
}
}
}
v19 = (unsigned __int16)((a1[23] & 0x7F) + ((a1[22] & 0x7F) << 7)); /*0x1009d2f7*/
v20 = 0; /*0x1009d302*/
if ( (a1[23] & 0x7F) + ((a1[22] & 0x7F) << 7) != 0 ) /*0x1009d30a*/
{
while ( v14 <= a2 - 13 ) /*0x1009d314*/
{
if ( (a1[v14 + 1] & 0x7F) + ((unsigned __int8)(a1[v14] & 0x7F) << 7) > 1u ) /*0x1009d333*/
break; /*0x1009d333*/
v21 = (a1[v14 + 3] & 0x7F) + ((a1[v14 + 2] & 0x7F) << 7); /*0x1009d350*/
if ( v21 == 0 ) /*0x1009d352*/
break; /*0x1009d352*/
v31 += v21; /*0x1009d364*/
v22 = (unsigned __int16)((a1[v14 + 5] & 0x7F) + ((a1[v14 + 4] & 0x7F) << 7)); /*0x1009d379*/
if ( v22 > v21 ) /*0x1009d37e*/
break; /*0x1009d37e*/
v23 = (unsigned __int16)((a1[v14 + 7] & 0x7F) + ((a1[v14 + 6] & 0x7F) << 7)); /*0x1009d39b*/
if ( v23 < v22 || v23 > v21 || (unsigned __int16)((a1[v14 + 9] & 0x7F) + ((a1[v14 + 8] & 0x7F) << 7)) > v21 ) /*0x1009d3ca*/
break; /*0x1009d3ca*/
v19 = (unsigned __int16)((a1[23] & 0x7F) + ((a1[22] & 0x7F) << 7)); /*0x1009d3d0*/
++v20; /*0x1009d3d7*/
v14 += 26 * v21 + 10; /*0x1009d3da*/
if ( v20 >= v19 ) /*0x1009d3de*/
goto LABEL_42; /*0x1009d3de*/
}
return -1; /*0x1009d3ca*/
}
LABEL_42:
if ( a2 != v30 + 2 * v19 + v35 + 4 * (v30 + 2 * v19) + 26 * (v31 + 1) ) /*0x1009d407*/
return -1; /*0x1009d140*/
v24 = a2 - 2; /*0x1009d41e*/
v25 = (unsigned __int16)(a1[a2 - 1] + (a1[a2 - 2] << 8)); /*0x1009d421*/
v26 = -1; /*0x1009d424*/
if ( a2 != 2 ) /*0x1009d429*/
{
do /*0x1009d450*/
{
LOBYTE(v27) = 0; /*0x1009d445*/
HIBYTE(v27) = v26; /*0x1009d447*/
v26 = word_103A4688[*a1++ ^ HIBYTE(v26)] ^ v27; /*0x1009d44c*/
--v24; /*0x1009d44f*/
}
while ( v24 != 0 ); /*0x1009d450*/
}
return (v25 == (unsigned __int16)~v26) - 1; /*0x1009d463*/
}
return result; /*0x1009d0ec*/
}
