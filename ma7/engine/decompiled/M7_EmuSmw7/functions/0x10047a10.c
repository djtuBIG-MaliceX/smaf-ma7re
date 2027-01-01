// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10047A10
// address: 0x10047a10
// end: 0x10047d5b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10047A10@<eax>(_DWORD *a1@<eax>, int a2)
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

v2 = a1[1]; /*0x10047a11*/
if ( v2 < 0x21 ) /*0x10047a17*/
return -24; /*0x10047a1f*/
v4 = (_BYTE *)*a1; /*0x10047a20*/
v5 = *(unsigned __int8 *)(*a1 + 6) - 124; /*0x10047a26*/
v6 = *(_BYTE *)(*a1 + 11); /*0x10047a2a*/
result = -24; /*0x10047a30*/
if ( v5 != 0 ) /*0x10047a35*/
{
if ( v5 == 1 && v4[7] == 0 ) /*0x10047a43*/
{
v7 = v4[8]; /*0x10047a49*/
if ( v7 <= 9u ) /*0x10047a4f*/
{
v8 = v7 + 129; /*0x10047a58*/
v9 = v4[9]; /*0x10047a60*/
goto LABEL_10; /*0x10047a63*/
}
}
return -24; /*0x10047ae5*/
}
v10 = v4[7]; /*0x10047a65*/
if ( v10 > 9u ) /*0x10047a6b*/
return -24; /*0x10047a6b*/
v8 = v10 + 1; /*0x10047a70*/
v9 = v4[8]; /*0x10047a73*/
LABEL_10:
v11 = v9 & 0x7F; /*0x10047a79*/
switch ( v2 ) /*0x10047a8e*/
{
case '!': /*0x10047a8e*/
if ( (v6 & 1) == 0 || (v6 & 6) != 0 ) /*0x10047a9d*/
return -24; /*0x10047a9d*/
sub_1017D7F0(a1: 17); /*0x10047aae*/
LOBYTE(v12) = 0; /*0x10047aba*/
HIBYTE(v12) = byte_107CFF64; /*0x10047abc*/
v13 = (unsigned __int8)byte_107CFF65 | v12; /*0x10047ac7*/
if ( (dword_107CFF74 & 0x80u) == 0 ) /*0x10047ad2*/
{
v14 = (unsigned __int8)dword_107CFF74 | 0x80; /*0x10047ae9*/
}
else
{
v14 = dword_107CFF74 & 0x7F; /*0x10047ad4*/
if ( v14 > 0x1C ) /*0x10047ada*/
return -24; /*0x10047ada*/
}
v25 = 14; /*0x10047aee*/
goto LABEL_18; /*0x10047aee*/
case '(': /*0x10047a8e*/
if ( (v6 & 1) != 0 || (v6 & 2) != 0 ) /*0x10047c3f*/
return -24; /*0x10047c3f*/
sub_1017D7F0(a1: 23); /*0x10047c54*/
v24 = 22; /*0x10047c59*/
goto LABEL_47; /*0x10047c5b*/
case '3': /*0x10047a8e*/
if ( (v6 & 1) == 0 || (v6 & 6) != 2 ) /*0x10047b2a*/
return -24; /*0x10047b2a*/
sub_1017D7F0(a1: 33); /*0x10047b3b*/
LOBYTE(v15) = 0; /*0x10047b47*/
HIBYTE(v15) = byte_107CFF64; /*0x10047b49*/
v16 = (unsigned __int8)byte_107CFF65 | v15; /*0x10047b59*/
if ( byte_107CFF84 >= 0 ) /*0x10047b5f*/
{
v17 = (unsigned __int8)byte_107CFF84 | 0x80; /*0x10047b76*/
}
else
{
v17 = byte_107CFF84 & 0x7F; /*0x10047b61*/
if ( v17 > 0x1C ) /*0x10047b67*/
return -24; /*0x10047b72*/
}
byte_107CFF67 &= ~0x10u; /*0x10047b99*/
return sub_10019000( /*0x10047bab*/
a1: a2,
a2: v8,
a3: v11,
a4: v6,
a5: v16,
a6: v17,
a7: 0,
a8: 0,
a9: (int)&byte_107CFF66,
a10: 0x1Eu);
case ':': /*0x10047a8e*/
if ( (v6 & 1) != 0 || (v6 & 2) == 0 ) /*0x10047c6c*/
return -24; /*0x10047c6c*/
sub_1017D7F0(a1: 39); /*0x10047c81*/
byte_107CFF66 &= ~0x10u; /*0x10047ca6*/
return sub_10019000( /*0x10047cbe*/
a1: a2,
a2: v8,
a3: v11,
a4: v6,
a5: (unsigned __int8)byte_107CFF64,
a6: 0,
a7: 0,
a8: 0,
a9: (int)&byte_107CFF65,
a10: 0x26u);
case '=': /*0x10047a8e*/
if ( (v6 & 1) == 0 || (v6 & 4) == 0 ) /*0x10047bb8*/
return -24; /*0x10047bb8*/
sub_1017D7F0(a1: 42); /*0x10047bcd*/
LOBYTE(v18) = 0; /*0x10047bd9*/
HIBYTE(v18) = byte_107CFF64; /*0x10047bdb*/
v13 = (unsigned __int8)byte_107CFF65 | v18; /*0x10047bef*/
if ( byte_107CFF8D >= 0 ) /*0x10047bf1*/
{
v14 = (unsigned __int8)byte_107CFF8D | 0x80; /*0x10047c08*/
}
else
{
v14 = byte_107CFF8D & 0x7F; /*0x10047bf3*/
if ( v14 > 0x1C ) /*0x10047bf9*/
return -24; /*0x10047c04*/
}
if ( (v6 & 2) == 0 ) /*0x10047c10*/
{
dword_107CFF74 = 0; /*0x10047c14*/
dword_107CFF78 = 0; /*0x10047c1a*/
dword_107CFF7C = 0; /*0x10047c20*/
dword_107CFF80 = 0; /*0x10047c26*/
}
v25 = 39; /*0x10047c2c*/
LABEL_18:
byte_107CFF67 &= ~0x10u; /*0x10047af0*/
result = sub_10019000( /*0x10047b12*/
a1: a2,
a2: v8,
a3: v11,
a4: v6,
a5: v13,
a6: v14,
a7: 0,
a8: 0,
a9: (int)&byte_107CFF66,
a10: v25);
break; /*0x10047b1e*/
case '?': /*0x10047a8e*/
if ( (v6 & 1) != 0 || (v6 & 2) != 0 ) /*0x10047ccb*/
return -24; /*0x10047ccb*/
sub_1017D7F0(a1: 43); /*0x10047ce0*/
v24 = 42; /*0x10047cf0*/
v23 = (unsigned __int8)byte_107CFF64; /*0x10047cfd*/
v22 = v6; /*0x10047cfe*/
v21 = v11; /*0x10047cff*/
v20 = v8; /*0x10047d00*/
v19 = a2; /*0x10047d01*/
goto LABEL_48; /*0x10047d02*/
case 'Q': /*0x10047a8e*/
if ( (v6 & 1) != 0 || (v6 & 2) == 0 ) /*0x10047d10*/
return -24; /*0x10047d10*/
sub_1017D7F0(a1: 59); /*0x10047d25*/
v24 = 58; /*0x10047d2a*/
LABEL_47:
v23 = (unsigned __int8)byte_107CFF64; /*0x10047d2c*/
v22 = v6; /*0x10047d43*/
v21 = v11; /*0x10047d44*/
v20 = v8; /*0x10047d45*/
v19 = a2; /*0x10047d46*/
LABEL_48:
byte_107CFF66 &= ~0x10u; /*0x10047d47*/
return sub_10019000( /*0x10047d4e*/
a1: v19,
a2: v20,
a3: v21,
a4: v22,
a5: v23,
a6: 0,
a7: 0,
a8: 0,
a9: (int)&byte_107CFF65,
a10: v24);
default:
return result;
}
return result; /*0x10047a1e*/
}
