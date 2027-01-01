// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1016DEF0
// address: 0x1016def0
// end: 0x1016e288
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1016DEF0@<eax>(unsigned __int8 *a1@<eax>, unsigned int a2)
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

v2 = nullptr; /*0x1016defa*/
v3 = a1; /*0x1016defc*/
v31 = 0; /*0x1016defe*/
result = sub_1016DDA0(a1, a2); /*0x1016df02*/
if ( result != -1 ) /*0x1016df0a*/
{
v30 = (unsigned __int16)((v3[19] & 0x7F) + ((v3[18] & 0x7F) << 7)); /*0x1016df3b*/
v5 = 5 * v30 + 24; /*0x1016df3f*/
v6 = (v3[21] & 0x7F) + ((v3[20] & 0x7F) << 7); /*0x1016df49*/
v7 = v6; /*0x1016df4b*/
v34 = v6; /*0x1016df50*/
if ( v6 == 0 || (v3[23] & 0x7F) + ((v3[22] & 0x7F) << 7) == 0 ) /*0x1016df7f*/
return -1; /*0x1016df7f*/
v35 = 14 * v6; /*0x1016df86*/
v8 = 0; /*0x1016df8a*/
v9 = v5 + 14 * v7; /*0x1016df8c*/
v10 = 24; /*0x1016df92*/
if ( (v3[19] & 0x7F) + ((v3[18] & 0x7F) << 7) != 0 ) /*0x1016df97*/
{
while ( 1 ) /*0x1016dfa3*/
{
v11 = v3[v10]; /*0x1016dfa3*/
if ( v3[v10] != 0 && v11 < 0x21 ) /*0x1016dfb1*/
return -1; /*0x1016e00e*/
if ( v11 > 0x7E || v8 != 0 && v2 != nullptr && *v2 > v11 ) /*0x1016dfc5*/
return -1; /*0x1016e00e*/
v32 = &v3[v10]; /*0x1016dfd3*/
v12 = (v3[v10 + 4] & 0x7F) /*0x1016dffc*/
+ (((v3[v10 + 3] & 0x7F) + (((v3[v10 + 2] & 0x7F) + ((v3[v10 + 1] & 0x7F) << 7)) << 7)) << 7);
if ( v12 < v5 ) /*0x1016e000*/
return -1; /*0x1016e00e*/
v9 = v5 + v35; /*0x1016e00a*/
if ( v12 > v5 + v35 ) /*0x1016e00e*/
return -1; /*0x1016e00e*/
v10 += 5; /*0x1016e018*/
if ( ++v8 >= v30 ) /*0x1016e01e*/
{
v7 = v34; /*0x1016e024*/
break; /*0x1016e024*/
}
v2 = v32; /*0x1016df9f*/
}
}
v13 = nullptr; /*0x1016e028*/
v14 = v9; /*0x1016e033*/
v29 = 0; /*0x1016e039*/
if ( v7 != 0 ) /*0x1016e03d*/
{
v28 = &v3[v5]; /*0x1016e046*/
LABEL_20:
v33 = true; /*0x1016e050*/
v15 = 0; /*0x1016e058*/
while ( 1 ) /*0x1016e064*/
{
v16 = v28[v15]; /*0x1016e064*/
if ( v28[v15] != 0 && v16 < 0x21 ) /*0x1016e06f*/
return -1; /*0x1016e078*/
if ( v16 > 0x7E ) /*0x1016e078*/
return -1; /*0x1016e078*/
if ( v29 != 0 && v13 != nullptr && v33 ) /*0x1016e08f*/
{
v17 = v13[v15]; /*0x1016e091*/
if ( v17 > v16 ) /*0x1016e097*/
return -1; /*0x1016e097*/
v33 = v17 >= v16; /*0x1016e09f*/
}
if ( (unsigned int)++v15 >= 0xA ) /*0x1016e0ab*/
{
v13 = v28; /*0x1016e0b9*/
v18 = (v3[v5 + 13] & 0x7F) /*0x1016e0e2*/
+ (((v3[v5 + 12] & 0x7F) + (((v3[v5 + 11] & 0x7F) + ((v3[v5 + 10] & 0x7F) << 7)) << 7)) << 7);
if ( v18 < v14 || v18 > a2 - 3 ) /*0x1016e0f0*/
return -1; /*0x1016e0f0*/
v28 += 14; /*0x1016e0ff*/
v5 += 14; /*0x1016e107*/
if ( ++v29 < v34 ) /*0x1016e111*/
goto LABEL_20; /*0x1016e111*/
break; /*0x1016e111*/
}
}
}
v19 = (unsigned __int16)((v3[23] & 0x7F) + ((v3[22] & 0x7F) << 7)); /*0x1016e117*/
v20 = 0; /*0x1016e122*/
if ( (v3[23] & 0x7F) + ((v3[22] & 0x7F) << 7) != 0 ) /*0x1016e12a*/
{
while ( v14 <= a2 - 13 ) /*0x1016e134*/
{
if ( (v3[v14 + 1] & 0x7F) + ((unsigned __int8)(v3[v14] & 0x7F) << 7) > 2u ) /*0x1016e153*/
break; /*0x1016e153*/
v21 = (v3[v14 + 3] & 0x7F) + ((v3[v14 + 2] & 0x7F) << 7); /*0x1016e170*/
if ( v21 == 0 ) /*0x1016e172*/
break; /*0x1016e172*/
v31 += v21; /*0x1016e184*/
v22 = (unsigned __int16)((v3[v14 + 5] & 0x7F) + ((v3[v14 + 4] & 0x7F) << 7)); /*0x1016e199*/
if ( v22 > v21 ) /*0x1016e19e*/
break; /*0x1016e19e*/
v23 = (unsigned __int16)((v3[v14 + 7] & 0x7F) + ((v3[v14 + 6] & 0x7F) << 7)); /*0x1016e1bb*/
if ( v23 < v22 || v23 > v21 || (unsigned __int16)((v3[v14 + 9] & 0x7F) + ((v3[v14 + 8] & 0x7F) << 7)) > v21 ) /*0x1016e1ea*/
break; /*0x1016e1ea*/
v19 = (unsigned __int16)((v3[23] & 0x7F) + ((v3[22] & 0x7F) << 7)); /*0x1016e1f0*/
++v20; /*0x1016e1f7*/
v14 += 26 * v21 + 10; /*0x1016e1fa*/
if ( v20 >= v19 ) /*0x1016e1fe*/
goto LABEL_42; /*0x1016e1fe*/
}
return -1; /*0x1016e1ea*/
}
LABEL_42:
if ( a2 != v30 + 2 * v19 + v35 + 4 * (v30 + 2 * v19) + 26 * (v31 + 1) ) /*0x1016e227*/
return -1; /*0x1016df60*/
v24 = a2 - 2; /*0x1016e23e*/
v25 = (unsigned __int16)(v3[a2 - 1] + (v3[a2 - 2] << 8)); /*0x1016e241*/
v26 = -1; /*0x1016e244*/
if ( a2 != 2 ) /*0x1016e249*/
{
do /*0x1016e270*/
{
LOBYTE(v27) = 0; /*0x1016e265*/
HIBYTE(v27) = v26; /*0x1016e267*/
v26 = word_105832F0[*v3++ ^ HIBYTE(v26)] ^ v27; /*0x1016e26c*/
--v24; /*0x1016e26f*/
}
while ( v24 != 0 ); /*0x1016e270*/
}
return (v25 == (unsigned __int16)~v26) - 1; /*0x1016e283*/
}
return result; /*0x1016df0c*/
}
