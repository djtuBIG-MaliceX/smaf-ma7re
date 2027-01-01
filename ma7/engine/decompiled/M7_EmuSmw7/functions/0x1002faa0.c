// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1002FAA0
// address: 0x1002faa0
// end: 0x1002fe38
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1002FAA0@<eax>(unsigned __int8 *a1@<eax>, unsigned int a2)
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

v2 = nullptr; /*0x1002faaa*/
v3 = a1; /*0x1002faac*/
v31 = 0; /*0x1002faae*/
result = sub_1002F950(a1, a2); /*0x1002fab2*/
if ( result != -1 ) /*0x1002faba*/
{
v30 = (unsigned __int16)((v3[19] & 0x7F) + ((v3[18] & 0x7F) << 7)); /*0x1002faeb*/
v5 = 5 * v30 + 24; /*0x1002faef*/
v6 = (v3[21] & 0x7F) + ((v3[20] & 0x7F) << 7); /*0x1002faf9*/
v7 = v6; /*0x1002fafb*/
v34 = v6; /*0x1002fb00*/
if ( v6 == 0 || (v3[23] & 0x7F) + ((v3[22] & 0x7F) << 7) == 0 ) /*0x1002fb2f*/
return -1; /*0x1002fb2f*/
v35 = 14 * v6; /*0x1002fb36*/
v8 = 0; /*0x1002fb3a*/
v9 = v5 + 14 * v7; /*0x1002fb3c*/
v10 = 24; /*0x1002fb42*/
if ( (v3[19] & 0x7F) + ((v3[18] & 0x7F) << 7) != 0 ) /*0x1002fb47*/
{
while ( 1 ) /*0x1002fb53*/
{
v11 = v3[v10]; /*0x1002fb53*/
if ( v3[v10] != 0 && v11 < 0x21 ) /*0x1002fb61*/
return -1; /*0x1002fbbe*/
if ( v11 > 0x7E || v8 != 0 && v2 != nullptr && *v2 > v11 ) /*0x1002fb75*/
return -1; /*0x1002fbbe*/
v32 = &v3[v10]; /*0x1002fb83*/
v12 = (v3[v10 + 4] & 0x7F) /*0x1002fbac*/
+ (((v3[v10 + 3] & 0x7F) + (((v3[v10 + 2] & 0x7F) + ((v3[v10 + 1] & 0x7F) << 7)) << 7)) << 7);
if ( v12 < v5 ) /*0x1002fbb0*/
return -1; /*0x1002fbbe*/
v9 = v5 + v35; /*0x1002fbba*/
if ( v12 > v5 + v35 ) /*0x1002fbbe*/
return -1; /*0x1002fbbe*/
v10 += 5; /*0x1002fbc8*/
if ( ++v8 >= v30 ) /*0x1002fbce*/
{
v7 = v34; /*0x1002fbd4*/
break; /*0x1002fbd4*/
}
v2 = v32; /*0x1002fb4f*/
}
}
v13 = nullptr; /*0x1002fbd8*/
v14 = v9; /*0x1002fbe3*/
v29 = 0; /*0x1002fbe9*/
if ( v7 != 0 ) /*0x1002fbed*/
{
v28 = &v3[v5]; /*0x1002fbf6*/
LABEL_20:
v33 = true; /*0x1002fc00*/
v15 = 0; /*0x1002fc08*/
while ( 1 ) /*0x1002fc14*/
{
v16 = v28[v15]; /*0x1002fc14*/
if ( v28[v15] != 0 && v16 < 0x21 ) /*0x1002fc1f*/
return -1; /*0x1002fc28*/
if ( v16 > 0x7E ) /*0x1002fc28*/
return -1; /*0x1002fc28*/
if ( v29 != 0 && v13 != nullptr && v33 ) /*0x1002fc3f*/
{
v17 = v13[v15]; /*0x1002fc41*/
if ( v17 > v16 ) /*0x1002fc47*/
return -1; /*0x1002fc47*/
v33 = v17 >= v16; /*0x1002fc4f*/
}
if ( (unsigned int)++v15 >= 0xA ) /*0x1002fc5b*/
{
v13 = v28; /*0x1002fc69*/
v18 = (v3[v5 + 13] & 0x7F) /*0x1002fc92*/
+ (((v3[v5 + 12] & 0x7F) + (((v3[v5 + 11] & 0x7F) + ((v3[v5 + 10] & 0x7F) << 7)) << 7)) << 7);
if ( v18 < v14 || v18 > a2 - 3 ) /*0x1002fca0*/
return -1; /*0x1002fca0*/
v28 += 14; /*0x1002fcaf*/
v5 += 14; /*0x1002fcb7*/
if ( ++v29 < v34 ) /*0x1002fcc1*/
goto LABEL_20; /*0x1002fcc1*/
break; /*0x1002fcc1*/
}
}
}
v19 = (unsigned __int16)((v3[23] & 0x7F) + ((v3[22] & 0x7F) << 7)); /*0x1002fcc7*/
v20 = 0; /*0x1002fcd2*/
if ( (v3[23] & 0x7F) + ((v3[22] & 0x7F) << 7) != 0 ) /*0x1002fcda*/
{
while ( v14 <= a2 - 13 ) /*0x1002fce4*/
{
if ( (v3[v14 + 1] & 0x7F) + ((unsigned __int8)(v3[v14] & 0x7F) << 7) > 1u ) /*0x1002fd03*/
break; /*0x1002fd03*/
v21 = (v3[v14 + 3] & 0x7F) + ((v3[v14 + 2] & 0x7F) << 7); /*0x1002fd20*/
if ( v21 == 0 ) /*0x1002fd22*/
break; /*0x1002fd22*/
v31 += v21; /*0x1002fd34*/
v22 = (unsigned __int16)((v3[v14 + 5] & 0x7F) + ((v3[v14 + 4] & 0x7F) << 7)); /*0x1002fd49*/
if ( v22 > v21 ) /*0x1002fd4e*/
break; /*0x1002fd4e*/
v23 = (unsigned __int16)((v3[v14 + 7] & 0x7F) + ((v3[v14 + 6] & 0x7F) << 7)); /*0x1002fd6b*/
if ( v23 < v22 || v23 > v21 || (unsigned __int16)((v3[v14 + 9] & 0x7F) + ((v3[v14 + 8] & 0x7F) << 7)) > v21 ) /*0x1002fd9a*/
break; /*0x1002fd9a*/
v19 = (unsigned __int16)((v3[23] & 0x7F) + ((v3[22] & 0x7F) << 7)); /*0x1002fda0*/
++v20; /*0x1002fda7*/
v14 += 26 * v21 + 10; /*0x1002fdaa*/
if ( v20 >= v19 ) /*0x1002fdae*/
goto LABEL_42; /*0x1002fdae*/
}
return -1; /*0x1002fd9a*/
}
LABEL_42:
if ( a2 != v30 + 2 * v19 + v35 + 4 * (v30 + 2 * v19) + 26 * (v31 + 1) ) /*0x1002fdd7*/
return -1; /*0x1002fb10*/
v24 = a2 - 2; /*0x1002fdee*/
v25 = (unsigned __int16)(v3[a2 - 1] + (v3[a2 - 2] << 8)); /*0x1002fdf1*/
v26 = -1; /*0x1002fdf4*/
if ( a2 != 2 ) /*0x1002fdf9*/
{
do /*0x1002fe20*/
{
LOBYTE(v27) = 0; /*0x1002fe15*/
HIBYTE(v27) = v26; /*0x1002fe17*/
v26 = word_1032E838[*v3++ ^ HIBYTE(v26)] ^ v27; /*0x1002fe1c*/
--v24; /*0x1002fe1f*/
}
while ( v24 != 0 ); /*0x1002fe20*/
}
return (v25 == (unsigned __int16)~v26) - 1; /*0x1002fe33*/
}
return result; /*0x1002fabc*/
}
