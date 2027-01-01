// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1009FBD0
// address: 0x1009fbd0
// end: 0x1009ff68
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1009FBD0@<eax>(unsigned __int8 *a1@<eax>, int a2)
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

v2 = nullptr; /*0x1009fbda*/
v31 = 0; /*0x1009fbde*/
result = sub_1016DDA0(); /*0x1009fbe2*/
if ( result != -1 ) /*0x1009fbea*/
{
v30 = (unsigned __int16)((a1[19] & 0x7F) + ((a1[18] & 0x7F) << 7)); /*0x1009fc1b*/
v5 = 5 * v30 + 24; /*0x1009fc1f*/
v6 = (a1[21] & 0x7F) + ((a1[20] & 0x7F) << 7); /*0x1009fc29*/
v7 = v6; /*0x1009fc2b*/
v34 = v6; /*0x1009fc30*/
if ( v6 == 0 || (a1[23] & 0x7F) + ((a1[22] & 0x7F) << 7) == 0 ) /*0x1009fc5f*/
return -1; /*0x1009fc5f*/
v35 = 14 * v6; /*0x1009fc66*/
v8 = 0; /*0x1009fc6a*/
v9 = v5 + 14 * v7; /*0x1009fc6c*/
v10 = 24; /*0x1009fc72*/
if ( (a1[19] & 0x7F) + ((a1[18] & 0x7F) << 7) != 0 ) /*0x1009fc77*/
{
while ( 1 ) /*0x1009fc83*/
{
v11 = a1[v10]; /*0x1009fc83*/
if ( a1[v10] != 0 && v11 < 0x21 ) /*0x1009fc91*/
return -1; /*0x1009fcee*/
if ( v11 > 0x7E || v8 != 0 && v2 != nullptr && *v2 > v11 ) /*0x1009fca5*/
return -1; /*0x1009fcee*/
v32 = &a1[v10]; /*0x1009fcb3*/
v12 = (a1[v10 + 4] & 0x7F) /*0x1009fcdc*/
+ (((a1[v10 + 3] & 0x7F) + (((a1[v10 + 2] & 0x7F) + ((a1[v10 + 1] & 0x7F) << 7)) << 7)) << 7);
if ( v12 < v5 ) /*0x1009fce0*/
return -1; /*0x1009fcee*/
v9 = v5 + v35; /*0x1009fcea*/
if ( v12 > v5 + v35 ) /*0x1009fcee*/
return -1; /*0x1009fcee*/
v10 += 5; /*0x1009fcf8*/
if ( ++v8 >= v30 ) /*0x1009fcfe*/
{
v7 = v34; /*0x1009fd04*/
break; /*0x1009fd04*/
}
v2 = v32; /*0x1009fc7f*/
}
}
v13 = nullptr; /*0x1009fd08*/
v14 = v9; /*0x1009fd13*/
v29 = 0; /*0x1009fd19*/
if ( v7 != 0 ) /*0x1009fd1d*/
{
v28 = &a1[v5]; /*0x1009fd26*/
LABEL_20:
v33 = true; /*0x1009fd30*/
v15 = 0; /*0x1009fd38*/
while ( 1 ) /*0x1009fd44*/
{
v16 = v28[v15]; /*0x1009fd44*/
if ( v28[v15] != 0 && v16 < 0x21 ) /*0x1009fd4f*/
return -1; /*0x1009fd58*/
if ( v16 > 0x7E ) /*0x1009fd58*/
return -1; /*0x1009fd58*/
if ( v29 != 0 && v13 != nullptr && v33 ) /*0x1009fd6f*/
{
v17 = v13[v15]; /*0x1009fd71*/
if ( v17 > v16 ) /*0x1009fd77*/
return -1; /*0x1009fd77*/
v33 = v17 >= v16; /*0x1009fd7f*/
}
if ( (unsigned int)++v15 >= 0xA ) /*0x1009fd8b*/
{
v13 = v28; /*0x1009fd99*/
v18 = (a1[v5 + 13] & 0x7F) /*0x1009fdc2*/
+ (((a1[v5 + 12] & 0x7F) + (((a1[v5 + 11] & 0x7F) + ((a1[v5 + 10] & 0x7F) << 7)) << 7)) << 7);
if ( v18 < v14 || v18 > a2 - 3 ) /*0x1009fdd0*/
return -1; /*0x1009fdd0*/
v28 += 14; /*0x1009fddf*/
v5 += 14; /*0x1009fde7*/
if ( ++v29 < v34 ) /*0x1009fdf1*/
goto LABEL_20; /*0x1009fdf1*/
break; /*0x1009fdf1*/
}
}
}
v19 = (unsigned __int16)((a1[23] & 0x7F) + ((a1[22] & 0x7F) << 7)); /*0x1009fdf7*/
v20 = 0; /*0x1009fe02*/
if ( (a1[23] & 0x7F) + ((a1[22] & 0x7F) << 7) != 0 ) /*0x1009fe0a*/
{
while ( v14 <= a2 - 13 ) /*0x1009fe14*/
{
if ( (a1[v14 + 1] & 0x7F) + ((unsigned __int8)(a1[v14] & 0x7F) << 7) > 2u ) /*0x1009fe33*/
break; /*0x1009fe33*/
v21 = (a1[v14 + 3] & 0x7F) + ((a1[v14 + 2] & 0x7F) << 7); /*0x1009fe50*/
if ( v21 == 0 ) /*0x1009fe52*/
break; /*0x1009fe52*/
v31 += v21; /*0x1009fe64*/
v22 = (unsigned __int16)((a1[v14 + 5] & 0x7F) + ((a1[v14 + 4] & 0x7F) << 7)); /*0x1009fe79*/
if ( v22 > v21 ) /*0x1009fe7e*/
break; /*0x1009fe7e*/
v23 = (unsigned __int16)((a1[v14 + 7] & 0x7F) + ((a1[v14 + 6] & 0x7F) << 7)); /*0x1009fe9b*/
if ( v23 < v22 || v23 > v21 || (unsigned __int16)((a1[v14 + 9] & 0x7F) + ((a1[v14 + 8] & 0x7F) << 7)) > v21 ) /*0x1009feca*/
break; /*0x1009feca*/
v19 = (unsigned __int16)((a1[23] & 0x7F) + ((a1[22] & 0x7F) << 7)); /*0x1009fed0*/
++v20; /*0x1009fed7*/
v14 += 26 * v21 + 10; /*0x1009feda*/
if ( v20 >= v19 ) /*0x1009fede*/
goto LABEL_42; /*0x1009fede*/
}
return -1; /*0x1009feca*/
}
LABEL_42:
if ( a2 != v30 + 2 * v19 + v35 + 4 * (v30 + 2 * v19) + 26 * (v31 + 1) ) /*0x1009ff07*/
return -1; /*0x1009fc40*/
v24 = a2 - 2; /*0x1009ff1e*/
v25 = (unsigned __int16)(a1[a2 - 1] + (a1[a2 - 2] << 8)); /*0x1009ff21*/
v26 = -1; /*0x1009ff24*/
if ( a2 != 2 ) /*0x1009ff29*/
{
do /*0x1009ff50*/
{
LOBYTE(v27) = 0; /*0x1009ff45*/
HIBYTE(v27) = v26; /*0x1009ff47*/
v26 = word_103E9B60[*a1++ ^ HIBYTE(v26)] ^ v27; /*0x1009ff4c*/
--v24; /*0x1009ff4f*/
}
while ( v24 != 0 ); /*0x1009ff50*/
}
return (v25 == (unsigned __int16)~v26) - 1; /*0x1009ff63*/
}
return result; /*0x1009fbec*/
}
