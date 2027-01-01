// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1002A910
// address: 0x1002a910
// end: 0x1002aca8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1002A910@<eax>(unsigned __int8 *a1@<eax>, int a2)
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

v2 = nullptr; /*0x1002a91a*/
v31 = 0; /*0x1002a91e*/
result = sub_10240E80(); /*0x1002a922*/
if ( result != -1 ) /*0x1002a92a*/
{
v30 = (unsigned __int16)((a1[19] & 0x7F) + ((a1[18] & 0x7F) << 7)); /*0x1002a95b*/
v5 = 5 * v30 + 24; /*0x1002a95f*/
v6 = (a1[21] & 0x7F) + ((a1[20] & 0x7F) << 7); /*0x1002a969*/
v7 = v6; /*0x1002a96b*/
v34 = v6; /*0x1002a970*/
if ( v6 == 0 || (a1[23] & 0x7F) + ((a1[22] & 0x7F) << 7) == 0 ) /*0x1002a99f*/
return -1; /*0x1002a99f*/
v35 = 14 * v6; /*0x1002a9a6*/
v8 = 0; /*0x1002a9aa*/
v9 = v5 + 14 * v7; /*0x1002a9ac*/
v10 = 24; /*0x1002a9b2*/
if ( (a1[19] & 0x7F) + ((a1[18] & 0x7F) << 7) != 0 ) /*0x1002a9b7*/
{
while ( 1 ) /*0x1002a9c3*/
{
v11 = a1[v10]; /*0x1002a9c3*/
if ( a1[v10] != 0 && v11 < 0x21 ) /*0x1002a9d1*/
return -1; /*0x1002aa2e*/
if ( v11 > 0x7E || v8 != 0 && v2 != nullptr && *v2 > v11 ) /*0x1002a9e5*/
return -1; /*0x1002aa2e*/
v32 = &a1[v10]; /*0x1002a9f3*/
v12 = (a1[v10 + 4] & 0x7F) /*0x1002aa1c*/
+ (((a1[v10 + 3] & 0x7F) + (((a1[v10 + 2] & 0x7F) + ((a1[v10 + 1] & 0x7F) << 7)) << 7)) << 7);
if ( v12 < v5 ) /*0x1002aa20*/
return -1; /*0x1002aa2e*/
v9 = v5 + v35; /*0x1002aa2a*/
if ( v12 > v5 + v35 ) /*0x1002aa2e*/
return -1; /*0x1002aa2e*/
v10 += 5; /*0x1002aa38*/
if ( ++v8 >= v30 ) /*0x1002aa3e*/
{
v7 = v34; /*0x1002aa44*/
break; /*0x1002aa44*/
}
v2 = v32; /*0x1002a9bf*/
}
}
v13 = nullptr; /*0x1002aa48*/
v14 = v9; /*0x1002aa53*/
v29 = 0; /*0x1002aa59*/
if ( v7 != 0 ) /*0x1002aa5d*/
{
v28 = &a1[v5]; /*0x1002aa66*/
LABEL_20:
v33 = true; /*0x1002aa70*/
v15 = 0; /*0x1002aa78*/
while ( 1 ) /*0x1002aa84*/
{
v16 = v28[v15]; /*0x1002aa84*/
if ( v28[v15] != 0 && v16 < 0x21 ) /*0x1002aa8f*/
return -1; /*0x1002aa98*/
if ( v16 > 0x7E ) /*0x1002aa98*/
return -1; /*0x1002aa98*/
if ( v29 != 0 && v13 != nullptr && v33 ) /*0x1002aaaf*/
{
v17 = v13[v15]; /*0x1002aab1*/
if ( v17 > v16 ) /*0x1002aab7*/
return -1; /*0x1002aab7*/
v33 = v17 >= v16; /*0x1002aabf*/
}
if ( (unsigned int)++v15 >= 0xA ) /*0x1002aacb*/
{
v13 = v28; /*0x1002aad9*/
v18 = (a1[v5 + 13] & 0x7F) /*0x1002ab02*/
+ (((a1[v5 + 12] & 0x7F) + (((a1[v5 + 11] & 0x7F) + ((a1[v5 + 10] & 0x7F) << 7)) << 7)) << 7);
if ( v18 < v14 || v18 > a2 - 3 ) /*0x1002ab10*/
return -1; /*0x1002ab10*/
v28 += 14; /*0x1002ab1f*/
v5 += 14; /*0x1002ab27*/
if ( ++v29 < v34 ) /*0x1002ab31*/
goto LABEL_20; /*0x1002ab31*/
break; /*0x1002ab31*/
}
}
}
v19 = (unsigned __int16)((a1[23] & 0x7F) + ((a1[22] & 0x7F) << 7)); /*0x1002ab37*/
v20 = 0; /*0x1002ab42*/
if ( (a1[23] & 0x7F) + ((a1[22] & 0x7F) << 7) != 0 ) /*0x1002ab4a*/
{
while ( v14 <= a2 - 13 ) /*0x1002ab54*/
{
if ( (a1[v14 + 1] & 0x7F) + ((unsigned __int8)(a1[v14] & 0x7F) << 7) > 1u ) /*0x1002ab73*/
break; /*0x1002ab73*/
v21 = (a1[v14 + 3] & 0x7F) + ((a1[v14 + 2] & 0x7F) << 7); /*0x1002ab90*/
if ( v21 == 0 ) /*0x1002ab92*/
break; /*0x1002ab92*/
v31 += v21; /*0x1002aba4*/
v22 = (unsigned __int16)((a1[v14 + 5] & 0x7F) + ((a1[v14 + 4] & 0x7F) << 7)); /*0x1002abb9*/
if ( v22 > v21 ) /*0x1002abbe*/
break; /*0x1002abbe*/
v23 = (unsigned __int16)((a1[v14 + 7] & 0x7F) + ((a1[v14 + 6] & 0x7F) << 7)); /*0x1002abdb*/
if ( v23 < v22 || v23 > v21 || (unsigned __int16)((a1[v14 + 9] & 0x7F) + ((a1[v14 + 8] & 0x7F) << 7)) > v21 ) /*0x1002ac0a*/
break; /*0x1002ac0a*/
v19 = (unsigned __int16)((a1[23] & 0x7F) + ((a1[22] & 0x7F) << 7)); /*0x1002ac10*/
++v20; /*0x1002ac17*/
v14 += 26 * v21 + 10; /*0x1002ac1a*/
if ( v20 >= v19 ) /*0x1002ac1e*/
goto LABEL_42; /*0x1002ac1e*/
}
return -1; /*0x1002ac0a*/
}
LABEL_42:
if ( a2 != v30 + 2 * v19 + v35 + 4 * (v30 + 2 * v19) + 26 * (v31 + 1) ) /*0x1002ac47*/
return -1; /*0x1002a980*/
v24 = a2 - 2; /*0x1002ac5e*/
v25 = (unsigned __int16)(a1[a2 - 1] + (a1[a2 - 2] << 8)); /*0x1002ac61*/
v26 = -1; /*0x1002ac64*/
if ( a2 != 2 ) /*0x1002ac69*/
{
do /*0x1002ac90*/
{
LOBYTE(v27) = 0; /*0x1002ac85*/
HIBYTE(v27) = v26; /*0x1002ac87*/
v26 = word_102D64C0[*a1++ ^ HIBYTE(v26)] ^ v27; /*0x1002ac8c*/
--v24; /*0x1002ac8f*/
}
while ( v24 != 0 ); /*0x1002ac90*/
}
return (v25 == (unsigned __int16)~v26) - 1; /*0x1002aca3*/
}
return result; /*0x1002a92c*/
}
