// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10243AD0
// address: 0x10243ad0
// end: 0x10243e68
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10243AD0@<eax>(unsigned __int8 *a1@<eax>, unsigned int a2)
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

v2 = nullptr; /*0x10243ada*/
v3 = a1; /*0x10243adc*/
v31 = 0; /*0x10243ade*/
result = sub_1016DDA0(a1, a2); /*0x10243ae2*/
if ( result != -1 ) /*0x10243aea*/
{
v30 = (unsigned __int16)((v3[19] & 0x7F) + ((v3[18] & 0x7F) << 7)); /*0x10243b1b*/
v5 = 5 * v30 + 24; /*0x10243b1f*/
v6 = (v3[21] & 0x7F) + ((v3[20] & 0x7F) << 7); /*0x10243b29*/
v7 = v6; /*0x10243b2b*/
v34 = v6; /*0x10243b30*/
if ( v6 == 0 || (v3[23] & 0x7F) + ((v3[22] & 0x7F) << 7) == 0 ) /*0x10243b5f*/
return -1; /*0x10243b5f*/
v35 = 14 * v6; /*0x10243b66*/
v8 = 0; /*0x10243b6a*/
v9 = v5 + 14 * v7; /*0x10243b6c*/
v10 = 24; /*0x10243b72*/
if ( (v3[19] & 0x7F) + ((v3[18] & 0x7F) << 7) != 0 ) /*0x10243b77*/
{
while ( 1 ) /*0x10243b83*/
{
v11 = v3[v10]; /*0x10243b83*/
if ( v3[v10] != 0 && v11 < 0x21 ) /*0x10243b91*/
return -1; /*0x10243bee*/
if ( v11 > 0x7E || v8 != 0 && v2 != nullptr && *v2 > v11 ) /*0x10243ba5*/
return -1; /*0x10243bee*/
v32 = &v3[v10]; /*0x10243bb3*/
v12 = (v3[v10 + 4] & 0x7F) /*0x10243bdc*/
+ (((v3[v10 + 3] & 0x7F) + (((v3[v10 + 2] & 0x7F) + ((v3[v10 + 1] & 0x7F) << 7)) << 7)) << 7);
if ( v12 < v5 ) /*0x10243be0*/
return -1; /*0x10243bee*/
v9 = v5 + v35; /*0x10243bea*/
if ( v12 > v5 + v35 ) /*0x10243bee*/
return -1; /*0x10243bee*/
v10 += 5; /*0x10243bf8*/
if ( ++v8 >= v30 ) /*0x10243bfe*/
{
v7 = v34; /*0x10243c04*/
break; /*0x10243c04*/
}
v2 = v32; /*0x10243b7f*/
}
}
v13 = nullptr; /*0x10243c08*/
v14 = v9; /*0x10243c13*/
v29 = 0; /*0x10243c19*/
if ( v7 != 0 ) /*0x10243c1d*/
{
v28 = &v3[v5]; /*0x10243c26*/
LABEL_20:
v33 = true; /*0x10243c30*/
v15 = 0; /*0x10243c38*/
while ( 1 ) /*0x10243c44*/
{
v16 = v28[v15]; /*0x10243c44*/
if ( v28[v15] != 0 && v16 < 0x21 ) /*0x10243c4f*/
return -1; /*0x10243c58*/
if ( v16 > 0x7E ) /*0x10243c58*/
return -1; /*0x10243c58*/
if ( v29 != 0 && v13 != nullptr && v33 ) /*0x10243c6f*/
{
v17 = v13[v15]; /*0x10243c71*/
if ( v17 > v16 ) /*0x10243c77*/
return -1; /*0x10243c77*/
v33 = v17 >= v16; /*0x10243c7f*/
}
if ( (unsigned int)++v15 >= 0xA ) /*0x10243c8b*/
{
v13 = v28; /*0x10243c99*/
v18 = (v3[v5 + 13] & 0x7F) /*0x10243cc2*/
+ (((v3[v5 + 12] & 0x7F) + (((v3[v5 + 11] & 0x7F) + ((v3[v5 + 10] & 0x7F) << 7)) << 7)) << 7);
if ( v18 < v14 || v18 > a2 - 3 ) /*0x10243cd0*/
return -1; /*0x10243cd0*/
v28 += 14; /*0x10243cdf*/
v5 += 14; /*0x10243ce7*/
if ( ++v29 < v34 ) /*0x10243cf1*/
goto LABEL_20; /*0x10243cf1*/
break; /*0x10243cf1*/
}
}
}
v19 = (unsigned __int16)((v3[23] & 0x7F) + ((v3[22] & 0x7F) << 7)); /*0x10243cf7*/
v20 = 0; /*0x10243d02*/
if ( (v3[23] & 0x7F) + ((v3[22] & 0x7F) << 7) != 0 ) /*0x10243d0a*/
{
while ( v14 <= a2 - 13 ) /*0x10243d14*/
{
if ( (v3[v14 + 1] & 0x7F) + ((unsigned __int8)(v3[v14] & 0x7F) << 7) > 2u ) /*0x10243d33*/
break; /*0x10243d33*/
v21 = (v3[v14 + 3] & 0x7F) + ((v3[v14 + 2] & 0x7F) << 7); /*0x10243d50*/
if ( v21 == 0 ) /*0x10243d52*/
break; /*0x10243d52*/
v31 += v21; /*0x10243d64*/
v22 = (unsigned __int16)((v3[v14 + 5] & 0x7F) + ((v3[v14 + 4] & 0x7F) << 7)); /*0x10243d79*/
if ( v22 > v21 ) /*0x10243d7e*/
break; /*0x10243d7e*/
v23 = (unsigned __int16)((v3[v14 + 7] & 0x7F) + ((v3[v14 + 6] & 0x7F) << 7)); /*0x10243d9b*/
if ( v23 < v22 || v23 > v21 || (unsigned __int16)((v3[v14 + 9] & 0x7F) + ((v3[v14 + 8] & 0x7F) << 7)) > v21 ) /*0x10243dca*/
break; /*0x10243dca*/
v19 = (unsigned __int16)((v3[23] & 0x7F) + ((v3[22] & 0x7F) << 7)); /*0x10243dd0*/
++v20; /*0x10243dd7*/
v14 += 26 * v21 + 10; /*0x10243dda*/
if ( v20 >= v19 ) /*0x10243dde*/
goto LABEL_42; /*0x10243dde*/
}
return -1; /*0x10243dca*/
}
LABEL_42:
if ( a2 != v30 + 2 * v19 + v35 + 4 * (v30 + 2 * v19) + 26 * (v31 + 1) ) /*0x10243e07*/
return -1; /*0x10243b40*/
v24 = a2 - 2; /*0x10243e1e*/
v25 = (unsigned __int16)(v3[a2 - 1] + (v3[a2 - 2] << 8)); /*0x10243e21*/
v26 = -1; /*0x10243e24*/
if ( a2 != 2 ) /*0x10243e29*/
{
do /*0x10243e50*/
{
LOBYTE(v27) = 0; /*0x10243e45*/
HIBYTE(v27) = v26; /*0x10243e47*/
v26 = word_1071DEF0[*v3++ ^ HIBYTE(v26)] ^ v27; /*0x10243e4c*/
--v24; /*0x10243e4f*/
}
while ( v24 != 0 ); /*0x10243e50*/
}
return (v25 == (unsigned __int16)~v26) - 1; /*0x10243e63*/
}
return result; /*0x10243aec*/
}
