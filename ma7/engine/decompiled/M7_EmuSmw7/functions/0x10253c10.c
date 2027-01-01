// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10253C10
// address: 0x10253c10
// end: 0x10253f5b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10253C10@<eax>(_DWORD *a1@<eax>, int a2)
{
unsigned int v2; // edi
int result; // eax
_BYTE *v4; // ecx
int v5; // edx
char v6; // bl
unsigned __int8 v7; // dl
unsigned int v8; // esi
char v9; // dl
unsigned __int8 v10; // dl
unsigned int v11; // ebp
__int16 v12; // ax
__int16 v13; // di
unsigned int v14; // eax
__int16 v15; // cx
__int16 v16; // cx
unsigned int v17; // eax
__int16 v18; // cx
int v19; // [esp-38h] [ebp-3Ch]
unsigned int v20; // [esp-34h] [ebp-38h]
unsigned int v21; // [esp-30h] [ebp-34h]
char v22; // [esp-2Ch] [ebp-30h]
__int16 v23; // [esp-28h] [ebp-2Ch]
unsigned int v24; // [esp-14h] [ebp-18h]
unsigned int v25; // [esp-10h] [ebp-14h]

v2 = a1[1]; /*0x10253c11*/
if ( v2 < 0x21 ) /*0x10253c17*/
return -24; /*0x10253c1f*/
v4 = (_BYTE *)*a1; /*0x10253c20*/
v5 = *(unsigned __int8 *)(*a1 + 6) - 124; /*0x10253c26*/
v6 = *(_BYTE *)(*a1 + 11); /*0x10253c2a*/
result = -24; /*0x10253c30*/
if ( v5 != 0 ) /*0x10253c35*/
{
if ( v5 == 1 && v4[7] == 0 ) /*0x10253c43*/
{
v7 = v4[8]; /*0x10253c49*/
if ( v7 <= 9u ) /*0x10253c4f*/
{
v8 = v7 + 129; /*0x10253c58*/
v9 = v4[9]; /*0x10253c60*/
goto LABEL_10; /*0x10253c63*/
}
}
return -24; /*0x10253ce5*/
}
v10 = v4[7]; /*0x10253c65*/
if ( v10 > 9u ) /*0x10253c6b*/
return -24; /*0x10253c6b*/
v8 = v10 + 1; /*0x10253c70*/
v9 = v4[8]; /*0x10253c73*/
LABEL_10:
v11 = v9 & 0x7F; /*0x10253c79*/
switch ( v2 ) /*0x10253c8e*/
{
case '!': /*0x10253c8e*/
if ( (v6 & 1) == 0 || (v6 & 6) != 0 ) /*0x10253c9d*/
return -24; /*0x10253c9d*/
sub_1017D7F0(a1: 20, a2: v4 + 12, a3: (int)&byte_10A90A5C, a4: 0x11u); /*0x10253cae*/
LOBYTE(v12) = 0; /*0x10253cba*/
HIBYTE(v12) = byte_10A90A5C; /*0x10253cbc*/
v13 = (unsigned __int8)byte_10A90A5D | v12; /*0x10253cc7*/
if ( (dword_10A90A6C & 0x80u) == 0 ) /*0x10253cd2*/
{
v14 = (unsigned __int8)dword_10A90A6C | 0x80; /*0x10253ce9*/
}
else
{
v14 = dword_10A90A6C & 0x7F; /*0x10253cd4*/
if ( v14 > 0x1C ) /*0x10253cda*/
return -24; /*0x10253cda*/
}
v25 = 14; /*0x10253cee*/
goto LABEL_18; /*0x10253cee*/
case '(': /*0x10253c8e*/
if ( (v6 & 1) != 0 || (v6 & 2) != 0 ) /*0x10253e3f*/
return -24; /*0x10253e3f*/
sub_1017D7F0(a1: 27, a2: v4 + 12, a3: (int)&byte_10A90A5C, a4: 0x17u); /*0x10253e54*/
v24 = 22; /*0x10253e59*/
goto LABEL_47; /*0x10253e5b*/
case '3': /*0x10253c8e*/
if ( (v6 & 1) == 0 || (v6 & 6) != 2 ) /*0x10253d2a*/
return -24; /*0x10253d2a*/
sub_1017D7F0(a1: 38, a2: v4 + 12, a3: (int)&byte_10A90A5C, a4: 0x21u); /*0x10253d3b*/
LOBYTE(v15) = 0; /*0x10253d47*/
HIBYTE(v15) = byte_10A90A5C; /*0x10253d49*/
v16 = (unsigned __int8)byte_10A90A5D | v15; /*0x10253d59*/
if ( byte_10A90A7C >= 0 ) /*0x10253d5f*/
{
v17 = (unsigned __int8)byte_10A90A7C | 0x80; /*0x10253d76*/
}
else
{
v17 = byte_10A90A7C & 0x7F; /*0x10253d61*/
if ( v17 > 0x1C ) /*0x10253d67*/
return -24; /*0x10253d72*/
}
byte_10A90A5F &= ~0x10u; /*0x10253d99*/
return sub_102312E0( /*0x10253dab*/
a1: a2,
a2: v8,
a3: v11,
a4: v6,
a5: v16,
a6: v17,
a7: 0,
a8: 0,
a9: (int)&byte_10A90A5E,
a10: 0x1Eu);
case ':': /*0x10253c8e*/
if ( (v6 & 1) != 0 || (v6 & 2) == 0 ) /*0x10253e6c*/
return -24; /*0x10253e6c*/
sub_1017D7F0(a1: 45, a2: v4 + 12, a3: (int)&byte_10A90A5C, a4: 0x27u); /*0x10253e81*/
byte_10A90A5E &= ~0x10u; /*0x10253ea6*/
return sub_102312E0( /*0x10253ebe*/
a1: a2,
a2: v8,
a3: v11,
a4: v6,
a5: (unsigned __int8)byte_10A90A5C,
a6: 0,
a7: 0,
a8: 0,
a9: (int)&byte_10A90A5D,
a10: 0x26u);
case '=': /*0x10253c8e*/
if ( (v6 & 1) == 0 || (v6 & 4) == 0 ) /*0x10253db8*/
return -24; /*0x10253db8*/
sub_1017D7F0(a1: 48, a2: v4 + 12, a3: (int)&byte_10A90A5C, a4: 0x2Au); /*0x10253dcd*/
LOBYTE(v18) = 0; /*0x10253dd9*/
HIBYTE(v18) = byte_10A90A5C; /*0x10253ddb*/
v13 = (unsigned __int8)byte_10A90A5D | v18; /*0x10253def*/
if ( byte_10A90A85 >= 0 ) /*0x10253df1*/
{
v14 = (unsigned __int8)byte_10A90A85 | 0x80; /*0x10253e08*/
}
else
{
v14 = byte_10A90A85 & 0x7F; /*0x10253df3*/
if ( v14 > 0x1C ) /*0x10253df9*/
return -24; /*0x10253e04*/
}
if ( (v6 & 2) == 0 ) /*0x10253e10*/
{
dword_10A90A6C = 0; /*0x10253e14*/
dword_10A90A70 = 0; /*0x10253e1a*/
dword_10A90A74 = 0; /*0x10253e20*/
dword_10A90A78 = 0; /*0x10253e26*/
}
v25 = 39; /*0x10253e2c*/
LABEL_18:
byte_10A90A5F &= ~0x10u; /*0x10253cf0*/
result = sub_102312E0( /*0x10253d12*/
a1: a2,
a2: v8,
a3: v11,
a4: v6,
a5: v13,
a6: v14,
a7: 0,
a8: 0,
a9: (int)&byte_10A90A5E,
a10: v25);
break; /*0x10253d1e*/
case '?': /*0x10253c8e*/
if ( (v6 & 1) != 0 || (v6 & 2) != 0 ) /*0x10253ecb*/
return -24; /*0x10253ecb*/
sub_1017D7F0(a1: 50, a2: v4 + 12, a3: (int)&byte_10A90A5C, a4: 0x2Bu); /*0x10253ee0*/
v24 = 42; /*0x10253ef0*/
v23 = (unsigned __int8)byte_10A90A5C; /*0x10253efd*/
v22 = v6; /*0x10253efe*/
v21 = v11; /*0x10253eff*/
v20 = v8; /*0x10253f00*/
v19 = a2; /*0x10253f01*/
goto LABEL_48; /*0x10253f02*/
case 'Q': /*0x10253c8e*/
if ( (v6 & 1) != 0 || (v6 & 2) == 0 ) /*0x10253f10*/
return -24; /*0x10253f10*/
sub_1017D7F0(a1: 68, a2: v4 + 12, a3: (int)&byte_10A90A5C, a4: 0x3Bu); /*0x10253f25*/
v24 = 58; /*0x10253f2a*/
LABEL_47:
v23 = (unsigned __int8)byte_10A90A5C; /*0x10253f2c*/
v22 = v6; /*0x10253f43*/
v21 = v11; /*0x10253f44*/
v20 = v8; /*0x10253f45*/
v19 = a2; /*0x10253f46*/
LABEL_48:
byte_10A90A5E &= ~0x10u; /*0x10253f47*/
return sub_102312E0( /*0x10253f4e*/
a1: v19,
a2: v20,
a3: v21,
a4: v22,
a5: v23,
a6: 0,
a7: 0,
a8: 0,
a9: (int)&byte_10A90A5D,
a10: v24);
default:
return result;
}
return result; /*0x10253c1e*/
}
