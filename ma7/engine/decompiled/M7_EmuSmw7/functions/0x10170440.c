// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10170440
// address: 0x10170440
// end: 0x101707d8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10170440@<eax>(unsigned __int8 *a1@<eax>, unsigned int a2)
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

v2 = nullptr; /*0x1017044a*/
v3 = a1; /*0x1017044c*/
v31 = 0; /*0x1017044e*/
result = sub_1002F950(a1, a2); /*0x10170452*/
if ( result != -1 ) /*0x1017045a*/
{
v30 = (unsigned __int16)((v3[19] & 0x7F) + ((v3[18] & 0x7F) << 7)); /*0x1017048b*/
v5 = 5 * v30 + 24; /*0x1017048f*/
v6 = (v3[21] & 0x7F) + ((v3[20] & 0x7F) << 7); /*0x10170499*/
v7 = v6; /*0x1017049b*/
v34 = v6; /*0x101704a0*/
if ( v6 == 0 || (v3[23] & 0x7F) + ((v3[22] & 0x7F) << 7) == 0 ) /*0x101704cf*/
return -1; /*0x101704cf*/
v35 = 14 * v6; /*0x101704d6*/
v8 = 0; /*0x101704da*/
v9 = v5 + 14 * v7; /*0x101704dc*/
v10 = 24; /*0x101704e2*/
if ( (v3[19] & 0x7F) + ((v3[18] & 0x7F) << 7) != 0 ) /*0x101704e7*/
{
while ( 1 ) /*0x101704f3*/
{
v11 = v3[v10]; /*0x101704f3*/
if ( v3[v10] != 0 && v11 < 0x21 ) /*0x10170501*/
return -1; /*0x1017055e*/
if ( v11 > 0x7E || v8 != 0 && v2 != nullptr && *v2 > v11 ) /*0x10170515*/
return -1; /*0x1017055e*/
v32 = &v3[v10]; /*0x10170523*/
v12 = (v3[v10 + 4] & 0x7F) /*0x1017054c*/
+ (((v3[v10 + 3] & 0x7F) + (((v3[v10 + 2] & 0x7F) + ((v3[v10 + 1] & 0x7F) << 7)) << 7)) << 7);
if ( v12 < v5 ) /*0x10170550*/
return -1; /*0x1017055e*/
v9 = v5 + v35; /*0x1017055a*/
if ( v12 > v5 + v35 ) /*0x1017055e*/
return -1; /*0x1017055e*/
v10 += 5; /*0x10170568*/
if ( ++v8 >= v30 ) /*0x1017056e*/
{
v7 = v34; /*0x10170574*/
break; /*0x10170574*/
}
v2 = v32; /*0x101704ef*/
}
}
v13 = nullptr; /*0x10170578*/
v14 = v9; /*0x10170583*/
v29 = 0; /*0x10170589*/
if ( v7 != 0 ) /*0x1017058d*/
{
v28 = &v3[v5]; /*0x10170596*/
LABEL_20:
v33 = true; /*0x101705a0*/
v15 = 0; /*0x101705a8*/
while ( 1 ) /*0x101705b4*/
{
v16 = v28[v15]; /*0x101705b4*/
if ( v28[v15] != 0 && v16 < 0x21 ) /*0x101705bf*/
return -1; /*0x101705c8*/
if ( v16 > 0x7E ) /*0x101705c8*/
return -1; /*0x101705c8*/
if ( v29 != 0 && v13 != nullptr && v33 ) /*0x101705df*/
{
v17 = v13[v15]; /*0x101705e1*/
if ( v17 > v16 ) /*0x101705e7*/
return -1; /*0x101705e7*/
v33 = v17 >= v16; /*0x101705ef*/
}
if ( (unsigned int)++v15 >= 0xA ) /*0x101705fb*/
{
v13 = v28; /*0x10170609*/
v18 = (v3[v5 + 13] & 0x7F) /*0x10170632*/
+ (((v3[v5 + 12] & 0x7F) + (((v3[v5 + 11] & 0x7F) + ((v3[v5 + 10] & 0x7F) << 7)) << 7)) << 7);
if ( v18 < v14 || v18 > a2 - 3 ) /*0x10170640*/
return -1; /*0x10170640*/
v28 += 14; /*0x1017064f*/
v5 += 14; /*0x10170657*/
if ( ++v29 < v34 ) /*0x10170661*/
goto LABEL_20; /*0x10170661*/
break; /*0x10170661*/
}
}
}
v19 = (unsigned __int16)((v3[23] & 0x7F) + ((v3[22] & 0x7F) << 7)); /*0x10170667*/
v20 = 0; /*0x10170672*/
if ( (v3[23] & 0x7F) + ((v3[22] & 0x7F) << 7) != 0 ) /*0x1017067a*/
{
while ( v14 <= a2 - 13 ) /*0x10170684*/
{
if ( (v3[v14 + 1] & 0x7F) + ((unsigned __int8)(v3[v14] & 0x7F) << 7) > 1u ) /*0x101706a3*/
break; /*0x101706a3*/
v21 = (v3[v14 + 3] & 0x7F) + ((v3[v14 + 2] & 0x7F) << 7); /*0x101706c0*/
if ( v21 == 0 ) /*0x101706c2*/
break; /*0x101706c2*/
v31 += v21; /*0x101706d4*/
v22 = (unsigned __int16)((v3[v14 + 5] & 0x7F) + ((v3[v14 + 4] & 0x7F) << 7)); /*0x101706e9*/
if ( v22 > v21 ) /*0x101706ee*/
break; /*0x101706ee*/
v23 = (unsigned __int16)((v3[v14 + 7] & 0x7F) + ((v3[v14 + 6] & 0x7F) << 7)); /*0x1017070b*/
if ( v23 < v22 || v23 > v21 || (unsigned __int16)((v3[v14 + 9] & 0x7F) + ((v3[v14 + 8] & 0x7F) << 7)) > v21 ) /*0x1017073a*/
break; /*0x1017073a*/
v19 = (unsigned __int16)((v3[23] & 0x7F) + ((v3[22] & 0x7F) << 7)); /*0x10170740*/
++v20; /*0x10170747*/
v14 += 26 * v21 + 10; /*0x1017074a*/
if ( v20 >= v19 ) /*0x1017074e*/
goto LABEL_42; /*0x1017074e*/
}
return -1; /*0x1017073a*/
}
LABEL_42:
if ( a2 != v30 + 2 * v19 + v35 + 4 * (v30 + 2 * v19) + 26 * (v31 + 1) ) /*0x10170777*/
return -1; /*0x101704b0*/
v24 = a2 - 2; /*0x1017078e*/
v25 = (unsigned __int16)(v3[a2 - 1] + (v3[a2 - 2] << 8)); /*0x10170791*/
v26 = -1; /*0x10170794*/
if ( a2 != 2 ) /*0x10170799*/
{
do /*0x101707c0*/
{
LOBYTE(v27) = 0; /*0x101707b5*/
HIBYTE(v27) = v26; /*0x101707b7*/
v26 = word_10596188[*v3++ ^ HIBYTE(v26)] ^ v27; /*0x101707bc*/
--v24; /*0x101707bf*/
}
while ( v24 != 0 ); /*0x101707c0*/
}
return (v25 == (unsigned __int16)~v26) - 1; /*0x101707d3*/
}
return result; /*0x1017045c*/
}
