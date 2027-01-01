// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100AFD80
// address: 0x100afd80
// end: 0x100b00cb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100AFD80@<eax>(_DWORD *a1@<eax>, int a2)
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

v2 = a1[1]; /*0x100afd81*/
if ( v2 < 0x21 ) /*0x100afd87*/
return -24; /*0x100afd8f*/
v4 = (_BYTE *)*a1; /*0x100afd90*/
v5 = *(unsigned __int8 *)(*a1 + 6) - 124; /*0x100afd96*/
v6 = *(_BYTE *)(*a1 + 11); /*0x100afd9a*/
result = -24; /*0x100afda0*/
if ( v5 != 0 ) /*0x100afda5*/
{
if ( v5 == 1 && v4[7] == 0 ) /*0x100afdb3*/
{
v7 = v4[8]; /*0x100afdb9*/
if ( v7 <= 9u ) /*0x100afdbf*/
{
v8 = v7 + 129; /*0x100afdc8*/
v9 = v4[9]; /*0x100afdd0*/
goto LABEL_10; /*0x100afdd3*/
}
}
return -24; /*0x100afe55*/
}
v10 = v4[7]; /*0x100afdd5*/
if ( v10 > 9u ) /*0x100afddb*/
return -24; /*0x100afddb*/
v8 = v10 + 1; /*0x100afde0*/
v9 = v4[8]; /*0x100afde3*/
LABEL_10:
v11 = v9 & 0x7F; /*0x100afde9*/
switch ( v2 ) /*0x100afdfe*/
{
case '!': /*0x100afdfe*/
if ( (v6 & 1) == 0 || (v6 & 6) != 0 ) /*0x100afe0d*/
return -24; /*0x100afe0d*/
sub_1017D7F0(a1: 17); /*0x100afe1e*/
LOBYTE(v12) = 0; /*0x100afe2a*/
HIBYTE(v12) = byte_10975AB0; /*0x100afe2c*/
v13 = (unsigned __int8)byte_10975AB1 | v12; /*0x100afe37*/
if ( (dword_10975AC0 & 0x80u) == 0 ) /*0x100afe42*/
{
v14 = (unsigned __int8)dword_10975AC0 | 0x80; /*0x100afe59*/
}
else
{
v14 = dword_10975AC0 & 0x7F; /*0x100afe44*/
if ( v14 > 0x1C ) /*0x100afe4a*/
return -24; /*0x100afe4a*/
}
v25 = 14; /*0x100afe5e*/
goto LABEL_18; /*0x100afe5e*/
case '(': /*0x100afdfe*/
if ( (v6 & 1) != 0 || (v6 & 2) != 0 ) /*0x100affaf*/
return -24; /*0x100affaf*/
sub_1017D7F0(a1: 23); /*0x100affc4*/
v24 = 22; /*0x100affc9*/
goto LABEL_47; /*0x100affcb*/
case '3': /*0x100afdfe*/
if ( (v6 & 1) == 0 || (v6 & 6) != 2 ) /*0x100afe9a*/
return -24; /*0x100afe9a*/
sub_1017D7F0(a1: 33); /*0x100afeab*/
LOBYTE(v15) = 0; /*0x100afeb7*/
HIBYTE(v15) = byte_10975AB0; /*0x100afeb9*/
v16 = (unsigned __int8)byte_10975AB1 | v15; /*0x100afec9*/
if ( byte_10975AD0 >= 0 ) /*0x100afecf*/
{
v17 = (unsigned __int8)byte_10975AD0 | 0x80; /*0x100afee6*/
}
else
{
v17 = byte_10975AD0 & 0x7F; /*0x100afed1*/
if ( v17 > 0x1C ) /*0x100afed7*/
return -24; /*0x100afee2*/
}
byte_10975AB3 &= ~0x10u; /*0x100aff09*/
return sub_1008B7D0( /*0x100aff1b*/
a1: a2,
a2: v8,
a3: v11,
a4: v6,
a5: v16,
a6: v17,
a7: 0,
a8: 0,
a9: (int)&byte_10975AB2,
a10: 0x1Eu);
case ':': /*0x100afdfe*/
if ( (v6 & 1) != 0 || (v6 & 2) == 0 ) /*0x100affdc*/
return -24; /*0x100affdc*/
sub_1017D7F0(a1: 39); /*0x100afff1*/
byte_10975AB2 &= ~0x10u; /*0x100b0016*/
return sub_1008B7D0( /*0x100b002e*/
a1: a2,
a2: v8,
a3: v11,
a4: v6,
a5: (unsigned __int8)byte_10975AB0,
a6: 0,
a7: 0,
a8: 0,
a9: (int)&byte_10975AB1,
a10: 0x26u);
case '=': /*0x100afdfe*/
if ( (v6 & 1) == 0 || (v6 & 4) == 0 ) /*0x100aff28*/
return -24; /*0x100aff28*/
sub_1017D7F0(a1: 42); /*0x100aff3d*/
LOBYTE(v18) = 0; /*0x100aff49*/
HIBYTE(v18) = byte_10975AB0; /*0x100aff4b*/
v13 = (unsigned __int8)byte_10975AB1 | v18; /*0x100aff5f*/
if ( byte_10975AD9 >= 0 ) /*0x100aff61*/
{
v14 = (unsigned __int8)byte_10975AD9 | 0x80; /*0x100aff78*/
}
else
{
v14 = byte_10975AD9 & 0x7F; /*0x100aff63*/
if ( v14 > 0x1C ) /*0x100aff69*/
return -24; /*0x100aff74*/
}
if ( (v6 & 2) == 0 ) /*0x100aff80*/
{
dword_10975AC0 = 0; /*0x100aff84*/
dword_10975AC4 = 0; /*0x100aff8a*/
dword_10975AC8 = 0; /*0x100aff90*/
dword_10975ACC = 0; /*0x100aff96*/
}
v25 = 39; /*0x100aff9c*/
LABEL_18:
byte_10975AB3 &= ~0x10u; /*0x100afe60*/
result = sub_1008B7D0( /*0x100afe82*/
a1: a2,
a2: v8,
a3: v11,
a4: v6,
a5: v13,
a6: v14,
a7: 0,
a8: 0,
a9: (int)&byte_10975AB2,
a10: v25);
break; /*0x100afe8e*/
case '?': /*0x100afdfe*/
if ( (v6 & 1) != 0 || (v6 & 2) != 0 ) /*0x100b003b*/
return -24; /*0x100b003b*/
sub_1017D7F0(a1: 43); /*0x100b0050*/
v24 = 42; /*0x100b0060*/
v23 = (unsigned __int8)byte_10975AB0; /*0x100b006d*/
v22 = v6; /*0x100b006e*/
v21 = v11; /*0x100b006f*/
v20 = v8; /*0x100b0070*/
v19 = a2; /*0x100b0071*/
goto LABEL_48; /*0x100b0072*/
case 'Q': /*0x100afdfe*/
if ( (v6 & 1) != 0 || (v6 & 2) == 0 ) /*0x100b0080*/
return -24; /*0x100b0080*/
sub_1017D7F0(a1: 59); /*0x100b0095*/
v24 = 58; /*0x100b009a*/
LABEL_47:
v23 = (unsigned __int8)byte_10975AB0; /*0x100b009c*/
v22 = v6; /*0x100b00b3*/
v21 = v11; /*0x100b00b4*/
v20 = v8; /*0x100b00b5*/
v19 = a2; /*0x100b00b6*/
LABEL_48:
byte_10975AB2 &= ~0x10u; /*0x100b00b7*/
return sub_1008B7D0( /*0x100b00be*/
a1: v19,
a2: v20,
a3: v21,
a4: v22,
a5: v23,
a6: 0,
a7: 0,
a8: 0,
a9: (int)&byte_10975AB1,
a10: v24);
default:
return result;
}
return result; /*0x100afd8e*/
}
