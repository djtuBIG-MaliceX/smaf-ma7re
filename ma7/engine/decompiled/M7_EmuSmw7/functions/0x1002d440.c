// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1002D440
// address: 0x1002d440
// end: 0x1002d7d8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1002D440@<eax>(unsigned __int8 *a1@<eax>, int a2)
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

v2 = nullptr; /*0x1002d44a*/
v31 = 0; /*0x1002d44e*/
result = sub_1016DDA0(); /*0x1002d452*/
if ( result != -1 ) /*0x1002d45a*/
{
v30 = (unsigned __int16)((a1[19] & 0x7F) + ((a1[18] & 0x7F) << 7)); /*0x1002d48b*/
v5 = 5 * v30 + 24; /*0x1002d48f*/
v6 = (a1[21] & 0x7F) + ((a1[20] & 0x7F) << 7); /*0x1002d499*/
v7 = v6; /*0x1002d49b*/
v34 = v6; /*0x1002d4a0*/
if ( v6 == 0 || (a1[23] & 0x7F) + ((a1[22] & 0x7F) << 7) == 0 ) /*0x1002d4cf*/
return -1; /*0x1002d4cf*/
v35 = 14 * v6; /*0x1002d4d6*/
v8 = 0; /*0x1002d4da*/
v9 = v5 + 14 * v7; /*0x1002d4dc*/
v10 = 24; /*0x1002d4e2*/
if ( (a1[19] & 0x7F) + ((a1[18] & 0x7F) << 7) != 0 ) /*0x1002d4e7*/
{
while ( 1 ) /*0x1002d4f3*/
{
v11 = a1[v10]; /*0x1002d4f3*/
if ( a1[v10] != 0 && v11 < 0x21 ) /*0x1002d501*/
return -1; /*0x1002d55e*/
if ( v11 > 0x7E || v8 != 0 && v2 != nullptr && *v2 > v11 ) /*0x1002d515*/
return -1; /*0x1002d55e*/
v32 = &a1[v10]; /*0x1002d523*/
v12 = (a1[v10 + 4] & 0x7F) /*0x1002d54c*/
+ (((a1[v10 + 3] & 0x7F) + (((a1[v10 + 2] & 0x7F) + ((a1[v10 + 1] & 0x7F) << 7)) << 7)) << 7);
if ( v12 < v5 ) /*0x1002d550*/
return -1; /*0x1002d55e*/
v9 = v5 + v35; /*0x1002d55a*/
if ( v12 > v5 + v35 ) /*0x1002d55e*/
return -1; /*0x1002d55e*/
v10 += 5; /*0x1002d568*/
if ( ++v8 >= v30 ) /*0x1002d56e*/
{
v7 = v34; /*0x1002d574*/
break; /*0x1002d574*/
}
v2 = v32; /*0x1002d4ef*/
}
}
v13 = nullptr; /*0x1002d578*/
v14 = v9; /*0x1002d583*/
v29 = 0; /*0x1002d589*/
if ( v7 != 0 ) /*0x1002d58d*/
{
v28 = &a1[v5]; /*0x1002d596*/
LABEL_20:
v33 = true; /*0x1002d5a0*/
v15 = 0; /*0x1002d5a8*/
while ( 1 ) /*0x1002d5b4*/
{
v16 = v28[v15]; /*0x1002d5b4*/
if ( v28[v15] != 0 && v16 < 0x21 ) /*0x1002d5bf*/
return -1; /*0x1002d5c8*/
if ( v16 > 0x7E ) /*0x1002d5c8*/
return -1; /*0x1002d5c8*/
if ( v29 != 0 && v13 != nullptr && v33 ) /*0x1002d5df*/
{
v17 = v13[v15]; /*0x1002d5e1*/
if ( v17 > v16 ) /*0x1002d5e7*/
return -1; /*0x1002d5e7*/
v33 = v17 >= v16; /*0x1002d5ef*/
}
if ( (unsigned int)++v15 >= 0xA ) /*0x1002d5fb*/
{
v13 = v28; /*0x1002d609*/
v18 = (a1[v5 + 13] & 0x7F) /*0x1002d632*/
+ (((a1[v5 + 12] & 0x7F) + (((a1[v5 + 11] & 0x7F) + ((a1[v5 + 10] & 0x7F) << 7)) << 7)) << 7);
if ( v18 < v14 || v18 > a2 - 3 ) /*0x1002d640*/
return -1; /*0x1002d640*/
v28 += 14; /*0x1002d64f*/
v5 += 14; /*0x1002d657*/
if ( ++v29 < v34 ) /*0x1002d661*/
goto LABEL_20; /*0x1002d661*/
break; /*0x1002d661*/
}
}
}
v19 = (unsigned __int16)((a1[23] & 0x7F) + ((a1[22] & 0x7F) << 7)); /*0x1002d667*/
v20 = 0; /*0x1002d672*/
if ( (a1[23] & 0x7F) + ((a1[22] & 0x7F) << 7) != 0 ) /*0x1002d67a*/
{
while ( v14 <= a2 - 13 ) /*0x1002d684*/
{
if ( (a1[v14 + 1] & 0x7F) + ((unsigned __int8)(a1[v14] & 0x7F) << 7) > 2u ) /*0x1002d6a3*/
break; /*0x1002d6a3*/
v21 = (a1[v14 + 3] & 0x7F) + ((a1[v14 + 2] & 0x7F) << 7); /*0x1002d6c0*/
if ( v21 == 0 ) /*0x1002d6c2*/
break; /*0x1002d6c2*/
v31 += v21; /*0x1002d6d4*/
v22 = (unsigned __int16)((a1[v14 + 5] & 0x7F) + ((a1[v14 + 4] & 0x7F) << 7)); /*0x1002d6e9*/
if ( v22 > v21 ) /*0x1002d6ee*/
break; /*0x1002d6ee*/
v23 = (unsigned __int16)((a1[v14 + 7] & 0x7F) + ((a1[v14 + 6] & 0x7F) << 7)); /*0x1002d70b*/
if ( v23 < v22 || v23 > v21 || (unsigned __int16)((a1[v14 + 9] & 0x7F) + ((a1[v14 + 8] & 0x7F) << 7)) > v21 ) /*0x1002d73a*/
break; /*0x1002d73a*/
v19 = (unsigned __int16)((a1[23] & 0x7F) + ((a1[22] & 0x7F) << 7)); /*0x1002d740*/
++v20; /*0x1002d747*/
v14 += 26 * v21 + 10; /*0x1002d74a*/
if ( v20 >= v19 ) /*0x1002d74e*/
goto LABEL_42; /*0x1002d74e*/
}
return -1; /*0x1002d73a*/
}
LABEL_42:
if ( a2 != v30 + 2 * v19 + v35 + 4 * (v30 + 2 * v19) + 26 * (v31 + 1) ) /*0x1002d777*/
return -1; /*0x1002d4b0*/
v24 = a2 - 2; /*0x1002d78e*/
v25 = (unsigned __int16)(a1[a2 - 1] + (a1[a2 - 2] << 8)); /*0x1002d791*/
v26 = -1; /*0x1002d794*/
if ( a2 != 2 ) /*0x1002d799*/
{
do /*0x1002d7c0*/
{
LOBYTE(v27) = 0; /*0x1002d7b5*/
HIBYTE(v27) = v26; /*0x1002d7b7*/
v26 = word_1031B9A0[*a1++ ^ HIBYTE(v26)] ^ v27; /*0x1002d7bc*/
--v24; /*0x1002d7bf*/
}
while ( v24 != 0 ); /*0x1002d7c0*/
}
return (v25 == (unsigned __int16)~v26) - 1; /*0x1002d7d3*/
}
return result; /*0x1002d45c*/
}
