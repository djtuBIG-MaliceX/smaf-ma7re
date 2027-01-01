// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D2CC0
// address: 0x101d2cc0
// end: 0x101d3058
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101D2CC0@<eax>(unsigned __int8 *a1@<eax>, int a2)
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

v2 = nullptr; /*0x101d2cca*/
v31 = 0; /*0x101d2cce*/
result = sub_10240E80(); /*0x101d2cd2*/
if ( result != -1 ) /*0x101d2cda*/
{
v30 = (unsigned __int16)((a1[19] & 0x7F) + ((a1[18] & 0x7F) << 7)); /*0x101d2d0b*/
v5 = 5 * v30 + 24; /*0x101d2d0f*/
v6 = (a1[21] & 0x7F) + ((a1[20] & 0x7F) << 7); /*0x101d2d19*/
v7 = v6; /*0x101d2d1b*/
v34 = v6; /*0x101d2d20*/
if ( v6 == 0 || (a1[23] & 0x7F) + ((a1[22] & 0x7F) << 7) == 0 ) /*0x101d2d4f*/
return -1; /*0x101d2d4f*/
v35 = 14 * v6; /*0x101d2d56*/
v8 = 0; /*0x101d2d5a*/
v9 = v5 + 14 * v7; /*0x101d2d5c*/
v10 = 24; /*0x101d2d62*/
if ( (a1[19] & 0x7F) + ((a1[18] & 0x7F) << 7) != 0 ) /*0x101d2d67*/
{
while ( 1 ) /*0x101d2d73*/
{
v11 = a1[v10]; /*0x101d2d73*/
if ( a1[v10] != 0 && v11 < 0x21 ) /*0x101d2d81*/
return -1; /*0x101d2dde*/
if ( v11 > 0x7E || v8 != 0 && v2 != nullptr && *v2 > v11 ) /*0x101d2d95*/
return -1; /*0x101d2dde*/
v32 = &a1[v10]; /*0x101d2da3*/
v12 = (a1[v10 + 4] & 0x7F) /*0x101d2dcc*/
+ (((a1[v10 + 3] & 0x7F) + (((a1[v10 + 2] & 0x7F) + ((a1[v10 + 1] & 0x7F) << 7)) << 7)) << 7);
if ( v12 < v5 ) /*0x101d2dd0*/
return -1; /*0x101d2dde*/
v9 = v5 + v35; /*0x101d2dda*/
if ( v12 > v5 + v35 ) /*0x101d2dde*/
return -1; /*0x101d2dde*/
v10 += 5; /*0x101d2de8*/
if ( ++v8 >= v30 ) /*0x101d2dee*/
{
v7 = v34; /*0x101d2df4*/
break; /*0x101d2df4*/
}
v2 = v32; /*0x101d2d6f*/
}
}
v13 = nullptr; /*0x101d2df8*/
v14 = v9; /*0x101d2e03*/
v29 = 0; /*0x101d2e09*/
if ( v7 != 0 ) /*0x101d2e0d*/
{
v28 = &a1[v5]; /*0x101d2e16*/
LABEL_20:
v33 = true; /*0x101d2e20*/
v15 = 0; /*0x101d2e28*/
while ( 1 ) /*0x101d2e34*/
{
v16 = v28[v15]; /*0x101d2e34*/
if ( v28[v15] != 0 && v16 < 0x21 ) /*0x101d2e3f*/
return -1; /*0x101d2e48*/
if ( v16 > 0x7E ) /*0x101d2e48*/
return -1; /*0x101d2e48*/
if ( v29 != 0 && v13 != nullptr && v33 ) /*0x101d2e5f*/
{
v17 = v13[v15]; /*0x101d2e61*/
if ( v17 > v16 ) /*0x101d2e67*/
return -1; /*0x101d2e67*/
v33 = v17 >= v16; /*0x101d2e6f*/
}
if ( (unsigned int)++v15 >= 0xA ) /*0x101d2e7b*/
{
v13 = v28; /*0x101d2e89*/
v18 = (a1[v5 + 13] & 0x7F) /*0x101d2eb2*/
+ (((a1[v5 + 12] & 0x7F) + (((a1[v5 + 11] & 0x7F) + ((a1[v5 + 10] & 0x7F) << 7)) << 7)) << 7);
if ( v18 < v14 || v18 > a2 - 3 ) /*0x101d2ec0*/
return -1; /*0x101d2ec0*/
v28 += 14; /*0x101d2ecf*/
v5 += 14; /*0x101d2ed7*/
if ( ++v29 < v34 ) /*0x101d2ee1*/
goto LABEL_20; /*0x101d2ee1*/
break; /*0x101d2ee1*/
}
}
}
v19 = (unsigned __int16)((a1[23] & 0x7F) + ((a1[22] & 0x7F) << 7)); /*0x101d2ee7*/
v20 = 0; /*0x101d2ef2*/
if ( (a1[23] & 0x7F) + ((a1[22] & 0x7F) << 7) != 0 ) /*0x101d2efa*/
{
while ( v14 <= a2 - 13 ) /*0x101d2f04*/
{
if ( (a1[v14 + 1] & 0x7F) + ((unsigned __int8)(a1[v14] & 0x7F) << 7) > 1u ) /*0x101d2f23*/
break; /*0x101d2f23*/
v21 = (a1[v14 + 3] & 0x7F) + ((a1[v14 + 2] & 0x7F) << 7); /*0x101d2f40*/
if ( v21 == 0 ) /*0x101d2f42*/
break; /*0x101d2f42*/
v31 += v21; /*0x101d2f54*/
v22 = (unsigned __int16)((a1[v14 + 5] & 0x7F) + ((a1[v14 + 4] & 0x7F) << 7)); /*0x101d2f69*/
if ( v22 > v21 ) /*0x101d2f6e*/
break; /*0x101d2f6e*/
v23 = (unsigned __int16)((a1[v14 + 7] & 0x7F) + ((a1[v14 + 6] & 0x7F) << 7)); /*0x101d2f8b*/
if ( v23 < v22 || v23 > v21 || (unsigned __int16)((a1[v14 + 9] & 0x7F) + ((a1[v14 + 8] & 0x7F) << 7)) > v21 ) /*0x101d2fba*/
break; /*0x101d2fba*/
v19 = (unsigned __int16)((a1[23] & 0x7F) + ((a1[22] & 0x7F) << 7)); /*0x101d2fc0*/
++v20; /*0x101d2fc7*/
v14 += 26 * v21 + 10; /*0x101d2fca*/
if ( v20 >= v19 ) /*0x101d2fce*/
goto LABEL_42; /*0x101d2fce*/
}
return -1; /*0x101d2fba*/
}
LABEL_42:
if ( a2 != v30 + 2 * v19 + v35 + 4 * (v30 + 2 * v19) + 26 * (v31 + 1) ) /*0x101d2ff7*/
return -1; /*0x101d2d30*/
v24 = a2 - 2; /*0x101d300e*/
v25 = (unsigned __int16)(a1[a2 - 1] + (a1[a2 - 2] << 8)); /*0x101d3011*/
v26 = -1; /*0x101d3014*/
if ( a2 != 2 ) /*0x101d3019*/
{
do /*0x101d3040*/
{
LOBYTE(v27) = 0; /*0x101d3035*/
HIBYTE(v27) = v26; /*0x101d3037*/
v26 = word_1060AA60[*a1++ ^ HIBYTE(v26)] ^ v27; /*0x101d303c*/
--v24; /*0x101d303f*/
}
while ( v24 != 0 ); /*0x101d3040*/
}
return (v25 == (unsigned __int16)~v26) - 1; /*0x101d3053*/
}
return result; /*0x101d2cdc*/
}
