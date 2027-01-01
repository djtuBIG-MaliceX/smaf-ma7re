// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10257AD0
// address: 0x10257ad0
// end: 0x10257e08
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10257AD0@<eax>(int a1@<ebx>, _DWORD *a2)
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
unsigned __int8 v20; // [esp+4h] [ebp-40h] BYREF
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

v2 = a2[1]; /*0x10257ae1*/
if ( v2 < 0x21 ) /*0x10257ae7*/
return -24; /*0x10257afb*/
v4 = (_BYTE *)*a2; /*0x10257afc*/
v5 = *(unsigned __int8 *)(*a2 + 6) - 124; /*0x10257b06*/
v30 = *(_BYTE *)(*a2 + 11); /*0x10257b0a*/
result = -24; /*0x10257b0f*/
if ( v5 != 0 ) /*0x10257b14*/
{
if ( v5 == 1 && v4[7] == 0 ) /*0x10257b22*/
{
v6 = v4[8]; /*0x10257b28*/
if ( v6 <= 9u ) /*0x10257b2e*/
{
v7 = v6 + 129; /*0x10257b37*/
v8 = v4[9]; /*0x10257b3f*/
LABEL_10:
v10 = v8 & 0x7F; /*0x10257b5c*/
switch ( v2 ) /*0x10257b71*/
{
case '!': /*0x10257b71*/
if ( (v30 & 1) == 0 || (v30 & 6) != 0 ) /*0x10257b86*/
return -24; /*0x10257b86*/
sub_1017D7F0(a1: 20, a2: v4 + 12, a3: (int)&v20, a4: 0x11u); /*0x10257b9a*/
LOBYTE(v11) = 0; /*0x10257ba4*/
HIBYTE(v11) = v20; /*0x10257ba6*/
v12 = v21 | v11; /*0x10257baf*/
if ( (v24 & 0x80u) == 0 ) /*0x10257bb9*/
{
v13 = (unsigned __int8)v24 | 0x80; /*0x10257bdb*/
}
else
{
v13 = v24 & 0x7F; /*0x10257bbb*/
if ( v13 > 0x1C ) /*0x10257bc1*/
return -24; /*0x10257bd7*/
}
v19 = 14; /*0x10257be0*/
goto LABEL_18; /*0x10257be0*/
case '(': /*0x10257b71*/
if ( (v30 & 1) != 0 || (v30 & 2) != 0 ) /*0x10257d20*/
return -24; /*0x10257d20*/
sub_1017D7F0(a1: 27, a2: v4 + 12, a3: (int)&v20, a4: 0x17u); /*0x10257d30*/
v22 &= ~0x10u; /*0x10257d35*/
return sub_102312E0(a1, a2: v7, a3: v10, a4: 0, a5: v20, a6: 0, a7: 0, a8: 0, a9: (int)&v21, a10: 0x16u); /*0x10257d41*/
case '3': /*0x10257b71*/
if ( (v30 & 1) == 0 || (v30 & 6) != 2 ) /*0x10257c25*/
return -24; /*0x10257c25*/
sub_1017D7F0(a1: 38, a2: v4 + 12, a3: (int)&v20, a4: 0x21u); /*0x10257c39*/
LOBYTE(v14) = 0; /*0x10257c43*/
HIBYTE(v14) = v20; /*0x10257c45*/
v12 = v21 | v14; /*0x10257c4e*/
if ( v28 >= 0 ) /*0x10257c58*/
{
v13 = (unsigned __int8)v28 | 0x80; /*0x10257c7a*/
}
else
{
v13 = v28 & 0x7F; /*0x10257c5a*/
if ( v13 > 0x1C ) /*0x10257c60*/
return -24; /*0x10257c76*/
}
v19 = 30; /*0x10257c7f*/
LABEL_18:
v23 &= ~0x10u; /*0x10257be2*/
return sub_102312E0(a1, a2: v7, a3: v10, a4: 1, a5: v12, a6: v13, a7: 0, a8: 0, a9: (int)&v22, a10: v19); /*0x10257c14*/
case ':': /*0x10257b71*/
if ( (v30 & 1) != 0 || (v30 & 2) == 0 ) /*0x10257d54*/
return -24; /*0x10257d54*/
sub_1017D7F0(a1: 45, a2: v4 + 12, a3: (int)&v20, a4: 0x27u); /*0x10257d68*/
v18 = 38; /*0x10257d6d*/
goto LABEL_47; /*0x10257d6f*/
case '=': /*0x10257b71*/
if ( (v30 & 1) == 0 || (v30 & 4) == 0 ) /*0x10257c90*/
return -24; /*0x10257c90*/
sub_1017D7F0(a1: 48, a2: v4 + 12, a3: (int)&v20, a4: 0x2Au); /*0x10257ca0*/
LOBYTE(v15) = 0; /*0x10257caa*/
HIBYTE(v15) = v20; /*0x10257cac*/
v16 = v21 | v15; /*0x10257cb5*/
if ( v29 >= 0 ) /*0x10257cbf*/
{
v17 = (unsigned __int8)v29 | 0x80; /*0x10257ce1*/
}
else
{
v17 = v29 & 0x7F; /*0x10257cc1*/
if ( v17 > 0x1C ) /*0x10257cc7*/
return -24; /*0x10257cc7*/
}
if ( (v30 & 2) == 0 ) /*0x10257ceb*/
{
v24 = 0; /*0x10257cef*/
v25 = 0; /*0x10257cf3*/
v26 = 0; /*0x10257cf7*/
v27 = 0; /*0x10257cfb*/
}
v23 &= ~0x10u; /*0x10257d0c*/
return sub_102312E0(a1, a2: v7, a3: v10, a4: 1, a5: v16, a6: v17, a7: 0, a8: 0, a9: (int)&v22, a10: 0x27u); /*0x10257d11*/
case '?': /*0x10257b71*/
if ( (v30 & 1) != 0 || (v30 & 2) != 0 ) /*0x10257d7f*/
return -24; /*0x10257d7f*/
sub_1017D7F0(a1: 50, a2: v4 + 12, a3: (int)&v20, a4: 0x2Bu); /*0x10257d93*/
v22 &= ~0x10u; /*0x10257d98*/
return sub_102312E0(a1, a2: v7, a3: v10, a4: 0, a5: v20, a6: 0, a7: 0, a8: 0, a9: (int)&v21, a10: 0x2Au); /*0x10257da4*/
case 'Q': /*0x10257b71*/
if ( (v30 & 1) != 0 || (v30 & 2) == 0 ) /*0x10257db4*/
return -24; /*0x10257db4*/
sub_1017D7F0(a1: 68, a2: v4 + 12, a3: (int)&v20, a4: 0x3Bu); /*0x10257dc8*/
v18 = 58; /*0x10257dcd*/
LABEL_47:
v22 &= ~0x10u; /*0x10257dcf*/
return sub_102312E0(a1, a2: v7, a3: v10, a4: 0, a5: v20, a6: 0, a7: 0, a8: 0, a9: (int)&v21, a10: v18); /*0x10257df0*/
default:
return result;
}
}
}
}
else
{
v9 = v4[7]; /*0x10257b44*/
if ( v9 <= 9u ) /*0x10257b4a*/
{
v7 = v9 + 1; /*0x10257b53*/
v8 = v4[8]; /*0x10257b56*/
goto LABEL_10; /*0x10257b56*/
}
}
return -24; /*0x10257aee*/
}
