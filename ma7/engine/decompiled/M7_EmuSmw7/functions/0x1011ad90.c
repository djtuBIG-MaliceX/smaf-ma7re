// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011AD90
// address: 0x1011ad90
// end: 0x1011b0c8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1011AD90@<eax>(int a1@<ebx>, _DWORD *a2)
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
unsigned __int8 v20; // [esp+4h] [ebp-40h]
unsigned __int8 v21; // [esp+5h] [ebp-3Fh] BYREF
char v22; // [esp+6h] [ebp-3Eh] BYREF
char v23; // [esp+7h] [ebp-3Dh]
int v24; // [esp+14h] [ebp-30h]
int v25; // [esp+18h] [ebp-2Ch]
int v26; // [esp+1Ch] [ebp-28h]
int v27; // [esp+20h] [ebp-24h]
char v28; // [esp+24h] [ebp-20h]
char v29; // [esp+2Dh] [ebp-17h]
char v30; // [esp+48h] [ebp+4h]

v2 = a2[1]; /*0x1011ada1*/
if ( v2 < 0x21 ) /*0x1011ada7*/
return -24; /*0x1011adbb*/
v4 = (_BYTE *)*a2; /*0x1011adbc*/
v5 = *(unsigned __int8 *)(*a2 + 6) - 124; /*0x1011adc6*/
v30 = *(_BYTE *)(*a2 + 11); /*0x1011adca*/
result = -24; /*0x1011adcf*/
if ( v5 != 0 ) /*0x1011add4*/
{
if ( v5 == 1 && v4[7] == 0 ) /*0x1011ade2*/
{
v6 = v4[8]; /*0x1011ade8*/
if ( v6 <= 9u ) /*0x1011adee*/
{
v7 = v6 + 129; /*0x1011adf7*/
v8 = v4[9]; /*0x1011adff*/
LABEL_10:
v10 = v8 & 0x7F; /*0x1011ae1c*/
switch ( v2 ) /*0x1011ae31*/
{
case '!': /*0x1011ae31*/
if ( (v30 & 1) == 0 || (v30 & 6) != 0 ) /*0x1011ae46*/
return -24; /*0x1011ae46*/
sub_1017D7F0(a1: 17); /*0x1011ae5a*/
LOBYTE(v11) = 0; /*0x1011ae64*/
HIBYTE(v11) = v20; /*0x1011ae66*/
v12 = v21 | v11; /*0x1011ae6f*/
if ( (v24 & 0x80u) == 0 ) /*0x1011ae79*/
{
v13 = (unsigned __int8)v24 | 0x80; /*0x1011ae9b*/
}
else
{
v13 = v24 & 0x7F; /*0x1011ae7b*/
if ( v13 > 0x1C ) /*0x1011ae81*/
return -24; /*0x1011ae97*/
}
v19 = 14; /*0x1011aea0*/
goto LABEL_18; /*0x1011aea0*/
case '(': /*0x1011ae31*/
if ( (v30 & 1) != 0 || (v30 & 2) != 0 ) /*0x1011afe0*/
return -24; /*0x1011afe0*/
sub_1017D7F0(a1: 23); /*0x1011aff0*/
v22 &= ~0x10u; /*0x1011aff5*/
return sub_100F2A70(a1, a2: v7, a3: v10, a4: 0, a5: v20, a6: 0, a7: 0, a8: 0, a9: (int)&v21, a10: 0x16u); /*0x1011b001*/
case '3': /*0x1011ae31*/
if ( (v30 & 1) == 0 || (v30 & 6) != 2 ) /*0x1011aee5*/
return -24; /*0x1011aee5*/
sub_1017D7F0(a1: 33); /*0x1011aef9*/
LOBYTE(v14) = 0; /*0x1011af03*/
HIBYTE(v14) = v20; /*0x1011af05*/
v12 = v21 | v14; /*0x1011af0e*/
if ( v28 >= 0 ) /*0x1011af18*/
{
v13 = (unsigned __int8)v28 | 0x80; /*0x1011af3a*/
}
else
{
v13 = v28 & 0x7F; /*0x1011af1a*/
if ( v13 > 0x1C ) /*0x1011af20*/
return -24; /*0x1011af36*/
}
v19 = 30; /*0x1011af3f*/
LABEL_18:
v23 &= ~0x10u; /*0x1011aea2*/
return sub_100F2A70(a1, a2: v7, a3: v10, a4: 1, a5: v12, a6: v13, a7: 0, a8: 0, a9: (int)&v22, a10: v19); /*0x1011aed4*/
case ':': /*0x1011ae31*/
if ( (v30 & 1) != 0 || (v30 & 2) == 0 ) /*0x1011b014*/
return -24; /*0x1011b014*/
sub_1017D7F0(a1: 39); /*0x1011b028*/
v18 = 38; /*0x1011b02d*/
goto LABEL_47; /*0x1011b02f*/
case '=': /*0x1011ae31*/
if ( (v30 & 1) == 0 || (v30 & 4) == 0 ) /*0x1011af50*/
return -24; /*0x1011af50*/
sub_1017D7F0(a1: 42); /*0x1011af60*/
LOBYTE(v15) = 0; /*0x1011af6a*/
HIBYTE(v15) = v20; /*0x1011af6c*/
v16 = v21 | v15; /*0x1011af75*/
if ( v29 >= 0 ) /*0x1011af7f*/
{
v17 = (unsigned __int8)v29 | 0x80; /*0x1011afa1*/
}
else
{
v17 = v29 & 0x7F; /*0x1011af81*/
if ( v17 > 0x1C ) /*0x1011af87*/
return -24; /*0x1011af87*/
}
if ( (v30 & 2) == 0 ) /*0x1011afab*/
{
v24 = 0; /*0x1011afaf*/
v25 = 0; /*0x1011afb3*/
v26 = 0; /*0x1011afb7*/
v27 = 0; /*0x1011afbb*/
}
v23 &= ~0x10u; /*0x1011afcc*/
return sub_100F2A70(a1, a2: v7, a3: v10, a4: 1, a5: v16, a6: v17, a7: 0, a8: 0, a9: (int)&v22, a10: 0x27u); /*0x1011afd1*/
case '?': /*0x1011ae31*/
if ( (v30 & 1) != 0 || (v30 & 2) != 0 ) /*0x1011b03f*/
return -24; /*0x1011b03f*/
sub_1017D7F0(a1: 43); /*0x1011b053*/
v22 &= ~0x10u; /*0x1011b058*/
return sub_100F2A70(a1, a2: v7, a3: v10, a4: 0, a5: v20, a6: 0, a7: 0, a8: 0, a9: (int)&v21, a10: 0x2Au); /*0x1011b064*/
case 'Q': /*0x1011ae31*/
if ( (v30 & 1) != 0 || (v30 & 2) == 0 ) /*0x1011b074*/
return -24; /*0x1011b074*/
sub_1017D7F0(a1: 59); /*0x1011b088*/
v18 = 58; /*0x1011b08d*/
LABEL_47:
v22 &= ~0x10u; /*0x1011b08f*/
return sub_100F2A70(a1, a2: v7, a3: v10, a4: 0, a5: v20, a6: 0, a7: 0, a8: 0, a9: (int)&v21, a10: v18); /*0x1011b0b0*/
default:
return result;
}
}
}
}
else
{
v9 = v4[7]; /*0x1011ae04*/
if ( v9 <= 9u ) /*0x1011ae0a*/
{
v7 = v9 + 1; /*0x1011ae13*/
v8 = v4[8]; /*0x1011ae16*/
goto LABEL_10; /*0x1011ae16*/
}
}
return -24; /*0x1011adae*/
}
