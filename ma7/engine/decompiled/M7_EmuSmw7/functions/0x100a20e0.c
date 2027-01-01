// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A20E0
// address: 0x100a20e0
// end: 0x100a2478
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100A20E0@<eax>(unsigned __int8 *a1@<eax>, unsigned int a2)
{
unsigned __int8 *v2; // ebx
unsigned __int8 *v3; // esi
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
unsigned int v24; // ecx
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

v2 = nullptr; /*0x100a20ea*/
v3 = a1; /*0x100a20ec*/
v31 = 0; /*0x100a20ee*/
result = sub_1002F950(a1, a2); /*0x100a20f2*/
if ( result != -1 ) /*0x100a20fa*/
{
v30 = (unsigned __int16)((v3[19] & 0x7F) + ((v3[18] & 0x7F) << 7)); /*0x100a212b*/
v5 = 5 * v30 + 24; /*0x100a212f*/
v6 = (v3[21] & 0x7F) + ((v3[20] & 0x7F) << 7); /*0x100a2139*/
v7 = v6; /*0x100a213b*/
v34 = v6; /*0x100a2140*/
if ( v6 == 0 || (v3[23] & 0x7F) + ((v3[22] & 0x7F) << 7) == 0 ) /*0x100a216f*/
return -1; /*0x100a216f*/
v35 = 14 * v6; /*0x100a2176*/
v8 = 0; /*0x100a217a*/
v9 = v5 + 14 * v7; /*0x100a217c*/
v10 = 24; /*0x100a2182*/
if ( (v3[19] & 0x7F) + ((v3[18] & 0x7F) << 7) != 0 ) /*0x100a2187*/
{
while ( 1 ) /*0x100a2193*/
{
v11 = v3[v10]; /*0x100a2193*/
if ( v3[v10] != 0 && v11 < 0x21 ) /*0x100a21a1*/
return -1; /*0x100a21fe*/
if ( v11 > 0x7E || v8 != 0 && v2 != nullptr && *v2 > v11 ) /*0x100a21b5*/
return -1; /*0x100a21fe*/
v32 = &v3[v10]; /*0x100a21c3*/
v12 = (v3[v10 + 4] & 0x7F) /*0x100a21ec*/
+ (((v3[v10 + 3] & 0x7F) + (((v3[v10 + 2] & 0x7F) + ((v3[v10 + 1] & 0x7F) << 7)) << 7)) << 7);
if ( v12 < v5 ) /*0x100a21f0*/
return -1; /*0x100a21fe*/
v9 = v5 + v35; /*0x100a21fa*/
if ( v12 > v5 + v35 ) /*0x100a21fe*/
return -1; /*0x100a21fe*/
v10 += 5; /*0x100a2208*/
if ( ++v8 >= v30 ) /*0x100a220e*/
{
v7 = v34; /*0x100a2214*/
break; /*0x100a2214*/
}
v2 = v32; /*0x100a218f*/
}
}
v13 = nullptr; /*0x100a2218*/
v14 = v9; /*0x100a2223*/
v29 = 0; /*0x100a2229*/
if ( v7 != 0 ) /*0x100a222d*/
{
v28 = &v3[v5]; /*0x100a2236*/
LABEL_20:
v33 = true; /*0x100a2240*/
v15 = 0; /*0x100a2248*/
while ( 1 ) /*0x100a2254*/
{
v16 = v28[v15]; /*0x100a2254*/
if ( v28[v15] != 0 && v16 < 0x21 ) /*0x100a225f*/
return -1; /*0x100a2268*/
if ( v16 > 0x7E ) /*0x100a2268*/
return -1; /*0x100a2268*/
if ( v29 != 0 && v13 != nullptr && v33 ) /*0x100a227f*/
{
v17 = v13[v15]; /*0x100a2281*/
if ( v17 > v16 ) /*0x100a2287*/
return -1; /*0x100a2287*/
v33 = v17 >= v16; /*0x100a228f*/
}
if ( (unsigned int)++v15 >= 0xA ) /*0x100a229b*/
{
v13 = v28; /*0x100a22a9*/
v18 = (v3[v5 + 13] & 0x7F) /*0x100a22d2*/
+ (((v3[v5 + 12] & 0x7F) + (((v3[v5 + 11] & 0x7F) + ((v3[v5 + 10] & 0x7F) << 7)) << 7)) << 7);
if ( v18 < v14 || v18 > a2 - 3 ) /*0x100a22e0*/
return -1; /*0x100a22e0*/
v28 += 14; /*0x100a22ef*/
v5 += 14; /*0x100a22f7*/
if ( ++v29 < v34 ) /*0x100a2301*/
goto LABEL_20; /*0x100a2301*/
break; /*0x100a2301*/
}
}
}
v19 = (unsigned __int16)((v3[23] & 0x7F) + ((v3[22] & 0x7F) << 7)); /*0x100a2307*/
v20 = 0; /*0x100a2312*/
if ( (v3[23] & 0x7F) + ((v3[22] & 0x7F) << 7) != 0 ) /*0x100a231a*/
{
while ( v14 <= a2 - 13 ) /*0x100a2324*/
{
if ( (v3[v14 + 1] & 0x7F) + ((unsigned __int8)(v3[v14] & 0x7F) << 7) > 1u ) /*0x100a2343*/
break; /*0x100a2343*/
v21 = (v3[v14 + 3] & 0x7F) + ((v3[v14 + 2] & 0x7F) << 7); /*0x100a2360*/
if ( v21 == 0 ) /*0x100a2362*/
break; /*0x100a2362*/
v31 += v21; /*0x100a2374*/
v22 = (unsigned __int16)((v3[v14 + 5] & 0x7F) + ((v3[v14 + 4] & 0x7F) << 7)); /*0x100a2389*/
if ( v22 > v21 ) /*0x100a238e*/
break; /*0x100a238e*/
v23 = (unsigned __int16)((v3[v14 + 7] & 0x7F) + ((v3[v14 + 6] & 0x7F) << 7)); /*0x100a23ab*/
if ( v23 < v22 || v23 > v21 || (unsigned __int16)((v3[v14 + 9] & 0x7F) + ((v3[v14 + 8] & 0x7F) << 7)) > v21 ) /*0x100a23da*/
break; /*0x100a23da*/
v19 = (unsigned __int16)((v3[23] & 0x7F) + ((v3[22] & 0x7F) << 7)); /*0x100a23e0*/
++v20; /*0x100a23e7*/
v14 += 26 * v21 + 10; /*0x100a23ea*/
if ( v20 >= v19 ) /*0x100a23ee*/
goto LABEL_42; /*0x100a23ee*/
}
return -1; /*0x100a23da*/
}
LABEL_42:
if ( a2 != v30 + 2 * v19 + v35 + 4 * (v30 + 2 * v19) + 26 * (v31 + 1) ) /*0x100a2417*/
return -1; /*0x100a2150*/
v24 = a2 - 2; /*0x100a242e*/
v25 = (unsigned __int16)(v3[a2 - 1] + (v3[a2 - 2] << 8)); /*0x100a2431*/
v26 = -1; /*0x100a2434*/
if ( a2 != 2 ) /*0x100a2439*/
{
do /*0x100a2460*/
{
LOBYTE(v27) = 0; /*0x100a2455*/
HIBYTE(v27) = v26; /*0x100a2457*/
v26 = word_103FC9F8[*v3++ ^ HIBYTE(v26)] ^ v27; /*0x100a245c*/
--v24; /*0x100a245f*/
}
while ( v24 != 0 ); /*0x100a2460*/
}
return (v25 == (unsigned __int16)~v26) - 1; /*0x100a2473*/
}
return result; /*0x100a20fc*/
}
