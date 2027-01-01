// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004B740
// address: 0x1004b740
// end: 0x1004ba2d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1004B740@<eax>(_DWORD *a1@<eax>, int a2@<ebx>)
{
unsigned int v2; // edi
int result; // eax
_BYTE *v4; // ecx
int v5; // edx
unsigned __int8 v6; // dl
unsigned int v7; // esi
char v8; // dl
unsigned __int8 v9; // dl
unsigned int v10; // ebp
__int16 v11; // ax
__int16 v12; // di
unsigned int v13; // eax
__int16 v14; // ax
__int16 v15; // ax
__int16 v16; // di
unsigned int v17; // eax
unsigned int v18; // [esp-10h] [ebp-54h]
unsigned int v19; // [esp-Ch] [ebp-50h]
char v20; // [esp+4h] [ebp-40h]
unsigned __int8 v21; // [esp+8h] [ebp-3Ch]
unsigned __int8 v22; // [esp+9h] [ebp-3Bh] BYREF
char v23; // [esp+Ah] [ebp-3Ah] BYREF
char v24; // [esp+Bh] [ebp-39h]
int v25; // [esp+18h] [ebp-2Ch]
int v26; // [esp+1Ch] [ebp-28h]
int v27; // [esp+20h] [ebp-24h]
int v28; // [esp+24h] [ebp-20h]
char v29; // [esp+28h] [ebp-1Ch]
char v30; // [esp+31h] [ebp-13h]

v2 = a1[1]; /*0x1004b744*/
if ( v2 < 0x21 ) /*0x1004b74a*/
return -24; /*0x1004b755*/
v4 = (_BYTE *)*a1; /*0x1004b756*/
v5 = *(unsigned __int8 *)(*a1 + 6) - 124; /*0x1004b760*/
v20 = *(_BYTE *)(*a1 + 11); /*0x1004b764*/
result = -24; /*0x1004b769*/
if ( v4[6] == 124 ) /*0x1004b76e*/
{
v9 = v4[7]; /*0x1004b79e*/
if ( v9 <= 9u ) /*0x1004b7a4*/
{
v7 = v9 + 1; /*0x1004b7ad*/
v8 = v4[8]; /*0x1004b7b0*/
goto LABEL_10; /*0x1004b7b0*/
}
}
else if ( v5 == 1 && v4[7] == 0 ) /*0x1004b77c*/
{
v6 = v4[8]; /*0x1004b782*/
if ( v6 <= 9u ) /*0x1004b788*/
{
v7 = v6 + 129; /*0x1004b791*/
v8 = v4[9]; /*0x1004b799*/
LABEL_10:
v10 = v8 & 0x7F; /*0x1004b7b6*/
switch ( v2 ) /*0x1004b7cb*/
{
case '!': /*0x1004b7cb*/
if ( (v20 & 1) == 0 || (v20 & 6) != 0 ) /*0x1004b7e0*/
return -24; /*0x1004b7e0*/
sub_1017D7F0(a1: 17); /*0x1004b7f4*/
LOBYTE(v11) = 0; /*0x1004b7fe*/
HIBYTE(v11) = v21; /*0x1004b800*/
v12 = v22 | v11; /*0x1004b809*/
if ( (v25 & 0x80u) == 0 ) /*0x1004b813*/
{
v13 = (unsigned __int8)v25 | 0x80; /*0x1004b82c*/
}
else
{
v13 = v25 & 0x7F; /*0x1004b815*/
if ( v13 > 0x1C ) /*0x1004b81b*/
return -24; /*0x1004b828*/
}
v19 = 14; /*0x1004b831*/
goto LABEL_18; /*0x1004b831*/
case '(': /*0x1004b7cb*/
if ( (v20 & 1) != 0 || (v20 & 2) != 0 ) /*0x1004b956*/
return -24; /*0x1004b956*/
sub_1017D7F0(a1: 23); /*0x1004b966*/
v23 &= ~0x10u; /*0x1004b96b*/
return sub_10019000(a1: a2, a2: v7, a3: v10, a4: 0, a5: v21, a6: 0, a7: 0, a8: 0, a9: (int)&v22, a10: 0x16u); /*0x1004b977*/
case '3': /*0x1004b7cb*/
if ( (v20 & 1) == 0 || (v20 & 6) != 2 ) /*0x1004b86d*/
return -24; /*0x1004b86d*/
sub_1017D7F0(a1: 33); /*0x1004b881*/
LOBYTE(v14) = 0; /*0x1004b88b*/
HIBYTE(v14) = v21; /*0x1004b88d*/
v12 = v22 | v14; /*0x1004b896*/
if ( v29 >= 0 ) /*0x1004b8a0*/
{
v13 = (unsigned __int8)v29 | 0x80; /*0x1004b8b9*/
}
else
{
v13 = v29 & 0x7F; /*0x1004b8a2*/
if ( v13 > 0x1C ) /*0x1004b8a8*/
return -24; /*0x1004b8b5*/
}
v19 = 30; /*0x1004b8be*/
LABEL_18:
v24 &= ~0x10u; /*0x1004b833*/
return sub_10019000(a1: a2, a2: v7, a3: v10, a4: 1, a5: v12, a6: v13, a7: 0, a8: 0, a9: (int)&v23, a10: v19); /*0x1004b85c*/
case ':': /*0x1004b7cb*/
if ( (v20 & 1) != 0 || (v20 & 2) == 0 ) /*0x1004b986*/
return -24; /*0x1004b986*/
sub_1017D7F0(a1: 39); /*0x1004b996*/
v18 = 38; /*0x1004b99b*/
goto LABEL_47; /*0x1004b99d*/
case '=': /*0x1004b7cb*/
if ( (v20 & 1) == 0 || (v20 & 4) == 0 ) /*0x1004b8cf*/
return -24; /*0x1004b8cf*/
sub_1017D7F0(a1: 42); /*0x1004b8df*/
LOBYTE(v15) = 0; /*0x1004b8e9*/
HIBYTE(v15) = v21; /*0x1004b8eb*/
v16 = v22 | v15; /*0x1004b8f4*/
if ( v30 >= 0 ) /*0x1004b8fe*/
{
v17 = (unsigned __int8)v30 | 0x80; /*0x1004b917*/
}
else
{
v17 = v30 & 0x7F; /*0x1004b900*/
if ( v17 > 0x1C ) /*0x1004b906*/
return -24; /*0x1004b906*/
}
if ( (v20 & 2) == 0 ) /*0x1004b921*/
{
v25 = 0; /*0x1004b925*/
v26 = 0; /*0x1004b929*/
v27 = 0; /*0x1004b92d*/
v28 = 0; /*0x1004b931*/
}
v24 &= ~0x10u; /*0x1004b942*/
return sub_10019000(a1: a2, a2: v7, a3: v10, a4: 1, a5: v16, a6: v17, a7: 0, a8: 0, a9: (int)&v23, a10: 0x27u); /*0x1004b947*/
case '?': /*0x1004b7cb*/
if ( (v20 & 1) != 0 || (v20 & 2) != 0 ) /*0x1004b9ad*/
return -24; /*0x1004b9ad*/
sub_1017D7F0(a1: 43); /*0x1004b9c1*/
v23 &= ~0x10u; /*0x1004b9c6*/
return sub_10019000(a1: a2, a2: v7, a3: v10, a4: 0, a5: v21, a6: 0, a7: 0, a8: 0, a9: (int)&v22, a10: 0x2Au); /*0x1004b9d2*/
case 'Q': /*0x1004b7cb*/
if ( (v20 & 1) != 0 || (v20 & 2) == 0 ) /*0x1004b9e2*/
return -24; /*0x1004b9e2*/
sub_1017D7F0(a1: 59); /*0x1004b9f6*/
v18 = 58; /*0x1004b9fb*/
LABEL_47:
v23 &= ~0x10u; /*0x1004b9fd*/
return sub_10019000(a1: a2, a2: v7, a3: v10, a4: 0, a5: v21, a6: 0, a7: 0, a8: 0, a9: (int)&v22, a10: v18); /*0x1004ba1e*/
default:
return result;
}
}
}
return -24; /*0x1004b751*/
}
