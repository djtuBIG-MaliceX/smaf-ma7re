// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D7CD0
// address: 0x101d7cd0
// end: 0x101d8068
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101D7CD0@<eax>(unsigned __int8 *a1@<eax>, unsigned int a2)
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

v2 = nullptr; /*0x101d7cda*/
v3 = a1; /*0x101d7cdc*/
v31 = 0; /*0x101d7cde*/
result = sub_1002F950(a1, a2); /*0x101d7ce2*/
if ( result != -1 ) /*0x101d7cea*/
{
v30 = (unsigned __int16)((v3[19] & 0x7F) + ((v3[18] & 0x7F) << 7)); /*0x101d7d1b*/
v5 = 5 * v30 + 24; /*0x101d7d1f*/
v6 = (v3[21] & 0x7F) + ((v3[20] & 0x7F) << 7); /*0x101d7d29*/
v7 = v6; /*0x101d7d2b*/
v34 = v6; /*0x101d7d30*/
if ( v6 == 0 || (v3[23] & 0x7F) + ((v3[22] & 0x7F) << 7) == 0 ) /*0x101d7d5f*/
return -1; /*0x101d7d5f*/
v35 = 14 * v6; /*0x101d7d66*/
v8 = 0; /*0x101d7d6a*/
v9 = v5 + 14 * v7; /*0x101d7d6c*/
v10 = 24; /*0x101d7d72*/
if ( (v3[19] & 0x7F) + ((v3[18] & 0x7F) << 7) != 0 ) /*0x101d7d77*/
{
while ( 1 ) /*0x101d7d83*/
{
v11 = v3[v10]; /*0x101d7d83*/
if ( v3[v10] != 0 && v11 < 0x21 ) /*0x101d7d91*/
return -1; /*0x101d7dee*/
if ( v11 > 0x7E || v8 != 0 && v2 != nullptr && *v2 > v11 ) /*0x101d7da5*/
return -1; /*0x101d7dee*/
v32 = &v3[v10]; /*0x101d7db3*/
v12 = (v3[v10 + 4] & 0x7F) /*0x101d7ddc*/
+ (((v3[v10 + 3] & 0x7F) + (((v3[v10 + 2] & 0x7F) + ((v3[v10 + 1] & 0x7F) << 7)) << 7)) << 7);
if ( v12 < v5 ) /*0x101d7de0*/
return -1; /*0x101d7dee*/
v9 = v5 + v35; /*0x101d7dea*/
if ( v12 > v5 + v35 ) /*0x101d7dee*/
return -1; /*0x101d7dee*/
v10 += 5; /*0x101d7df8*/
if ( ++v8 >= v30 ) /*0x101d7dfe*/
{
v7 = v34; /*0x101d7e04*/
break; /*0x101d7e04*/
}
v2 = v32; /*0x101d7d7f*/
}
}
v13 = nullptr; /*0x101d7e08*/
v14 = v9; /*0x101d7e13*/
v29 = 0; /*0x101d7e19*/
if ( v7 != 0 ) /*0x101d7e1d*/
{
v28 = &v3[v5]; /*0x101d7e26*/
LABEL_20:
v33 = true; /*0x101d7e30*/
v15 = 0; /*0x101d7e38*/
while ( 1 ) /*0x101d7e44*/
{
v16 = v28[v15]; /*0x101d7e44*/
if ( v28[v15] != 0 && v16 < 0x21 ) /*0x101d7e4f*/
return -1; /*0x101d7e58*/
if ( v16 > 0x7E ) /*0x101d7e58*/
return -1; /*0x101d7e58*/
if ( v29 != 0 && v13 != nullptr && v33 ) /*0x101d7e6f*/
{
v17 = v13[v15]; /*0x101d7e71*/
if ( v17 > v16 ) /*0x101d7e77*/
return -1; /*0x101d7e77*/
v33 = v17 >= v16; /*0x101d7e7f*/
}
if ( (unsigned int)++v15 >= 0xA ) /*0x101d7e8b*/
{
v13 = v28; /*0x101d7e99*/
v18 = (v3[v5 + 13] & 0x7F) /*0x101d7ec2*/
+ (((v3[v5 + 12] & 0x7F) + (((v3[v5 + 11] & 0x7F) + ((v3[v5 + 10] & 0x7F) << 7)) << 7)) << 7);
if ( v18 < v14 || v18 > a2 - 3 ) /*0x101d7ed0*/
return -1; /*0x101d7ed0*/
v28 += 14; /*0x101d7edf*/
v5 += 14; /*0x101d7ee7*/
if ( ++v29 < v34 ) /*0x101d7ef1*/
goto LABEL_20; /*0x101d7ef1*/
break; /*0x101d7ef1*/
}
}
}
v19 = (unsigned __int16)((v3[23] & 0x7F) + ((v3[22] & 0x7F) << 7)); /*0x101d7ef7*/
v20 = 0; /*0x101d7f02*/
if ( (v3[23] & 0x7F) + ((v3[22] & 0x7F) << 7) != 0 ) /*0x101d7f0a*/
{
while ( v14 <= a2 - 13 ) /*0x101d7f14*/
{
if ( (v3[v14 + 1] & 0x7F) + ((unsigned __int8)(v3[v14] & 0x7F) << 7) > 1u ) /*0x101d7f33*/
break; /*0x101d7f33*/
v21 = (v3[v14 + 3] & 0x7F) + ((v3[v14 + 2] & 0x7F) << 7); /*0x101d7f50*/
if ( v21 == 0 ) /*0x101d7f52*/
break; /*0x101d7f52*/
v31 += v21; /*0x101d7f64*/
v22 = (unsigned __int16)((v3[v14 + 5] & 0x7F) + ((v3[v14 + 4] & 0x7F) << 7)); /*0x101d7f79*/
if ( v22 > v21 ) /*0x101d7f7e*/
break; /*0x101d7f7e*/
v23 = (unsigned __int16)((v3[v14 + 7] & 0x7F) + ((v3[v14 + 6] & 0x7F) << 7)); /*0x101d7f9b*/
if ( v23 < v22 || v23 > v21 || (unsigned __int16)((v3[v14 + 9] & 0x7F) + ((v3[v14 + 8] & 0x7F) << 7)) > v21 ) /*0x101d7fca*/
break; /*0x101d7fca*/
v19 = (unsigned __int16)((v3[23] & 0x7F) + ((v3[22] & 0x7F) << 7)); /*0x101d7fd0*/
++v20; /*0x101d7fd7*/
v14 += 26 * v21 + 10; /*0x101d7fda*/
if ( v20 >= v19 ) /*0x101d7fde*/
goto LABEL_42; /*0x101d7fde*/
}
return -1; /*0x101d7fca*/
}
LABEL_42:
if ( a2 != v30 + 2 * v19 + v35 + 4 * (v30 + 2 * v19) + 26 * (v31 + 1) ) /*0x101d8007*/
return -1; /*0x101d7d40*/
v24 = a2 - 2; /*0x101d801e*/
v25 = (unsigned __int16)(v3[a2 - 1] + (v3[a2 - 2] << 8)); /*0x101d8021*/
v26 = -1; /*0x101d8024*/
if ( a2 != 2 ) /*0x101d8029*/
{
do /*0x101d8050*/
{
LOBYTE(v27) = 0; /*0x101d8045*/
HIBYTE(v27) = v26; /*0x101d8047*/
v26 = word_10662DD0[*v3++ ^ HIBYTE(v26)] ^ v27; /*0x101d804c*/
--v24; /*0x101d804f*/
}
while ( v24 != 0 ); /*0x101d8050*/
}
return (v25 == (unsigned __int16)~v26) - 1; /*0x101d8063*/
}
return result; /*0x101d7cec*/
}
