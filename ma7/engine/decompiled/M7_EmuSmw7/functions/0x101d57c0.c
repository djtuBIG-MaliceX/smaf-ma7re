// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D57C0
// address: 0x101d57c0
// end: 0x101d5b58
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101D57C0@<eax>(unsigned __int8 *a1@<eax>, unsigned int a2)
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

v2 = nullptr; /*0x101d57ca*/
v3 = a1; /*0x101d57cc*/
v31 = 0; /*0x101d57ce*/
result = sub_1016DDA0(a1, a2); /*0x101d57d2*/
if ( result != -1 ) /*0x101d57da*/
{
v30 = (unsigned __int16)((v3[19] & 0x7F) + ((v3[18] & 0x7F) << 7)); /*0x101d580b*/
v5 = 5 * v30 + 24; /*0x101d580f*/
v6 = (v3[21] & 0x7F) + ((v3[20] & 0x7F) << 7); /*0x101d5819*/
v7 = v6; /*0x101d581b*/
v34 = v6; /*0x101d5820*/
if ( v6 == 0 || (v3[23] & 0x7F) + ((v3[22] & 0x7F) << 7) == 0 ) /*0x101d584f*/
return -1; /*0x101d584f*/
v35 = 14 * v6; /*0x101d5856*/
v8 = 0; /*0x101d585a*/
v9 = v5 + 14 * v7; /*0x101d585c*/
v10 = 24; /*0x101d5862*/
if ( (v3[19] & 0x7F) + ((v3[18] & 0x7F) << 7) != 0 ) /*0x101d5867*/
{
while ( 1 ) /*0x101d5873*/
{
v11 = v3[v10]; /*0x101d5873*/
if ( v3[v10] != 0 && v11 < 0x21 ) /*0x101d5881*/
return -1; /*0x101d58de*/
if ( v11 > 0x7E || v8 != 0 && v2 != nullptr && *v2 > v11 ) /*0x101d5895*/
return -1; /*0x101d58de*/
v32 = &v3[v10]; /*0x101d58a3*/
v12 = (v3[v10 + 4] & 0x7F) /*0x101d58cc*/
+ (((v3[v10 + 3] & 0x7F) + (((v3[v10 + 2] & 0x7F) + ((v3[v10 + 1] & 0x7F) << 7)) << 7)) << 7);
if ( v12 < v5 ) /*0x101d58d0*/
return -1; /*0x101d58de*/
v9 = v5 + v35; /*0x101d58da*/
if ( v12 > v5 + v35 ) /*0x101d58de*/
return -1; /*0x101d58de*/
v10 += 5; /*0x101d58e8*/
if ( ++v8 >= v30 ) /*0x101d58ee*/
{
v7 = v34; /*0x101d58f4*/
break; /*0x101d58f4*/
}
v2 = v32; /*0x101d586f*/
}
}
v13 = nullptr; /*0x101d58f8*/
v14 = v9; /*0x101d5903*/
v29 = 0; /*0x101d5909*/
if ( v7 != 0 ) /*0x101d590d*/
{
v28 = &v3[v5]; /*0x101d5916*/
LABEL_20:
v33 = true; /*0x101d5920*/
v15 = 0; /*0x101d5928*/
while ( 1 ) /*0x101d5934*/
{
v16 = v28[v15]; /*0x101d5934*/
if ( v28[v15] != 0 && v16 < 0x21 ) /*0x101d593f*/
return -1; /*0x101d5948*/
if ( v16 > 0x7E ) /*0x101d5948*/
return -1; /*0x101d5948*/
if ( v29 != 0 && v13 != nullptr && v33 ) /*0x101d595f*/
{
v17 = v13[v15]; /*0x101d5961*/
if ( v17 > v16 ) /*0x101d5967*/
return -1; /*0x101d5967*/
v33 = v17 >= v16; /*0x101d596f*/
}
if ( (unsigned int)++v15 >= 0xA ) /*0x101d597b*/
{
v13 = v28; /*0x101d5989*/
v18 = (v3[v5 + 13] & 0x7F) /*0x101d59b2*/
+ (((v3[v5 + 12] & 0x7F) + (((v3[v5 + 11] & 0x7F) + ((v3[v5 + 10] & 0x7F) << 7)) << 7)) << 7);
if ( v18 < v14 || v18 > a2 - 3 ) /*0x101d59c0*/
return -1; /*0x101d59c0*/
v28 += 14; /*0x101d59cf*/
v5 += 14; /*0x101d59d7*/
if ( ++v29 < v34 ) /*0x101d59e1*/
goto LABEL_20; /*0x101d59e1*/
break; /*0x101d59e1*/
}
}
}
v19 = (unsigned __int16)((v3[23] & 0x7F) + ((v3[22] & 0x7F) << 7)); /*0x101d59e7*/
v20 = 0; /*0x101d59f2*/
if ( (v3[23] & 0x7F) + ((v3[22] & 0x7F) << 7) != 0 ) /*0x101d59fa*/
{
while ( v14 <= a2 - 13 ) /*0x101d5a04*/
{
if ( (v3[v14 + 1] & 0x7F) + ((unsigned __int8)(v3[v14] & 0x7F) << 7) > 2u ) /*0x101d5a23*/
break; /*0x101d5a23*/
v21 = (v3[v14 + 3] & 0x7F) + ((v3[v14 + 2] & 0x7F) << 7); /*0x101d5a40*/
if ( v21 == 0 ) /*0x101d5a42*/
break; /*0x101d5a42*/
v31 += v21; /*0x101d5a54*/
v22 = (unsigned __int16)((v3[v14 + 5] & 0x7F) + ((v3[v14 + 4] & 0x7F) << 7)); /*0x101d5a69*/
if ( v22 > v21 ) /*0x101d5a6e*/
break; /*0x101d5a6e*/
v23 = (unsigned __int16)((v3[v14 + 7] & 0x7F) + ((v3[v14 + 6] & 0x7F) << 7)); /*0x101d5a8b*/
if ( v23 < v22 || v23 > v21 || (unsigned __int16)((v3[v14 + 9] & 0x7F) + ((v3[v14 + 8] & 0x7F) << 7)) > v21 ) /*0x101d5aba*/
break; /*0x101d5aba*/
v19 = (unsigned __int16)((v3[23] & 0x7F) + ((v3[22] & 0x7F) << 7)); /*0x101d5ac0*/
++v20; /*0x101d5ac7*/
v14 += 26 * v21 + 10; /*0x101d5aca*/
if ( v20 >= v19 ) /*0x101d5ace*/
goto LABEL_42; /*0x101d5ace*/
}
return -1; /*0x101d5aba*/
}
LABEL_42:
if ( a2 != v30 + 2 * v19 + v35 + 4 * (v30 + 2 * v19) + 26 * (v31 + 1) ) /*0x101d5af7*/
return -1; /*0x101d5830*/
v24 = a2 - 2; /*0x101d5b0e*/
v25 = (unsigned __int16)(v3[a2 - 1] + (v3[a2 - 2] << 8)); /*0x101d5b11*/
v26 = -1; /*0x101d5b14*/
if ( a2 != 2 ) /*0x101d5b19*/
{
do /*0x101d5b40*/
{
LOBYTE(v27) = 0; /*0x101d5b35*/
HIBYTE(v27) = v26; /*0x101d5b37*/
v26 = word_1064FF38[*v3++ ^ HIBYTE(v26)] ^ v27; /*0x101d5b3c*/
--v24; /*0x101d5b3f*/
}
while ( v24 != 0 ); /*0x101d5b40*/
}
return (v25 == (unsigned __int16)~v26) - 1; /*0x101d5b53*/
}
return result; /*0x101d57dc*/
}
