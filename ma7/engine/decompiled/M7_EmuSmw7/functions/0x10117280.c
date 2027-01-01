// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10117280
// address: 0x10117280
// end: 0x101175cb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10117280@<eax>(_DWORD *a1@<eax>, int a2)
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

v2 = a1[1]; /*0x10117281*/
if ( v2 < 0x21 ) /*0x10117287*/
return -24; /*0x1011728f*/
v4 = (_BYTE *)*a1; /*0x10117290*/
v5 = *(unsigned __int8 *)(*a1 + 6) - 124; /*0x10117296*/
v6 = *(_BYTE *)(*a1 + 11); /*0x1011729a*/
result = -24; /*0x101172a0*/
if ( v5 != 0 ) /*0x101172a5*/
{
if ( v5 == 1 && v4[7] == 0 ) /*0x101172b3*/
{
v7 = v4[8]; /*0x101172b9*/
if ( v7 <= 9u ) /*0x101172bf*/
{
v8 = v7 + 129; /*0x101172c8*/
v9 = v4[9]; /*0x101172d0*/
goto LABEL_10; /*0x101172d3*/
}
}
return -24; /*0x10117355*/
}
v10 = v4[7]; /*0x101172d5*/
if ( v10 > 9u ) /*0x101172db*/
return -24; /*0x101172db*/
v8 = v10 + 1; /*0x101172e0*/
v9 = v4[8]; /*0x101172e3*/
LABEL_10:
v11 = v9 & 0x7F; /*0x101172e9*/
switch ( v2 ) /*0x101172fe*/
{
case '!': /*0x101172fe*/
if ( (v6 & 1) == 0 || (v6 & 6) != 0 ) /*0x1011730d*/
return -24; /*0x1011730d*/
sub_1017D7F0(a1: 17); /*0x1011731e*/
LOBYTE(v12) = 0; /*0x1011732a*/
HIBYTE(v12) = byte_109B5D18; /*0x1011732c*/
v13 = (unsigned __int8)byte_109B5D19 | v12; /*0x10117337*/
if ( (dword_109B5D28 & 0x80u) == 0 ) /*0x10117342*/
{
v14 = (unsigned __int8)dword_109B5D28 | 0x80; /*0x10117359*/
}
else
{
v14 = dword_109B5D28 & 0x7F; /*0x10117344*/
if ( v14 > 0x1C ) /*0x1011734a*/
return -24; /*0x1011734a*/
}
v25 = 14; /*0x1011735e*/
goto LABEL_18; /*0x1011735e*/
case '(': /*0x101172fe*/
if ( (v6 & 1) != 0 || (v6 & 2) != 0 ) /*0x101174af*/
return -24; /*0x101174af*/
sub_1017D7F0(a1: 23); /*0x101174c4*/
v24 = 22; /*0x101174c9*/
goto LABEL_47; /*0x101174cb*/
case '3': /*0x101172fe*/
if ( (v6 & 1) == 0 || (v6 & 6) != 2 ) /*0x1011739a*/
return -24; /*0x1011739a*/
sub_1017D7F0(a1: 33); /*0x101173ab*/
LOBYTE(v15) = 0; /*0x101173b7*/
HIBYTE(v15) = byte_109B5D18; /*0x101173b9*/
v16 = (unsigned __int8)byte_109B5D19 | v15; /*0x101173c9*/
if ( byte_109B5D38 >= 0 ) /*0x101173cf*/
{
v17 = (unsigned __int8)byte_109B5D38 | 0x80; /*0x101173e6*/
}
else
{
v17 = byte_109B5D38 & 0x7F; /*0x101173d1*/
if ( v17 > 0x1C ) /*0x101173d7*/
return -24; /*0x101173e2*/
}
byte_109B5D1B &= ~0x10u; /*0x10117409*/
return sub_100F2A70( /*0x1011741b*/
a1: a2,
a2: v8,
a3: v11,
a4: v6,
a5: v16,
a6: v17,
a7: 0,
a8: 0,
a9: (int)&byte_109B5D1A,
a10: 0x1Eu);
case ':': /*0x101172fe*/
if ( (v6 & 1) != 0 || (v6 & 2) == 0 ) /*0x101174dc*/
return -24; /*0x101174dc*/
sub_1017D7F0(a1: 39); /*0x101174f1*/
byte_109B5D1A &= ~0x10u; /*0x10117516*/
return sub_100F2A70( /*0x1011752e*/
a1: a2,
a2: v8,
a3: v11,
a4: v6,
a5: (unsigned __int8)byte_109B5D18,
a6: 0,
a7: 0,
a8: 0,
a9: (int)&byte_109B5D19,
a10: 0x26u);
case '=': /*0x101172fe*/
if ( (v6 & 1) == 0 || (v6 & 4) == 0 ) /*0x10117428*/
return -24; /*0x10117428*/
sub_1017D7F0(a1: 42); /*0x1011743d*/
LOBYTE(v18) = 0; /*0x10117449*/
HIBYTE(v18) = byte_109B5D18; /*0x1011744b*/
v13 = (unsigned __int8)byte_109B5D19 | v18; /*0x1011745f*/
if ( byte_109B5D41 >= 0 ) /*0x10117461*/
{
v14 = (unsigned __int8)byte_109B5D41 | 0x80; /*0x10117478*/
}
else
{
v14 = byte_109B5D41 & 0x7F; /*0x10117463*/
if ( v14 > 0x1C ) /*0x10117469*/
return -24; /*0x10117474*/
}
if ( (v6 & 2) == 0 ) /*0x10117480*/
{
dword_109B5D28 = 0; /*0x10117484*/
dword_109B5D2C = 0; /*0x1011748a*/
dword_109B5D30 = 0; /*0x10117490*/
dword_109B5D34 = 0; /*0x10117496*/
}
v25 = 39; /*0x1011749c*/
LABEL_18:
byte_109B5D1B &= ~0x10u; /*0x10117360*/
result = sub_100F2A70( /*0x10117382*/
a1: a2,
a2: v8,
a3: v11,
a4: v6,
a5: v13,
a6: v14,
a7: 0,
a8: 0,
a9: (int)&byte_109B5D1A,
a10: v25);
break; /*0x1011738e*/
case '?': /*0x101172fe*/
if ( (v6 & 1) != 0 || (v6 & 2) != 0 ) /*0x1011753b*/
return -24; /*0x1011753b*/
sub_1017D7F0(a1: 43); /*0x10117550*/
v24 = 42; /*0x10117560*/
v23 = (unsigned __int8)byte_109B5D18; /*0x1011756d*/
v22 = v6; /*0x1011756e*/
v21 = v11; /*0x1011756f*/
v20 = v8; /*0x10117570*/
v19 = a2; /*0x10117571*/
goto LABEL_48; /*0x10117572*/
case 'Q': /*0x101172fe*/
if ( (v6 & 1) != 0 || (v6 & 2) == 0 ) /*0x10117580*/
return -24; /*0x10117580*/
sub_1017D7F0(a1: 59); /*0x10117595*/
v24 = 58; /*0x1011759a*/
LABEL_47:
v23 = (unsigned __int8)byte_109B5D18; /*0x1011759c*/
v22 = v6; /*0x101175b3*/
v21 = v11; /*0x101175b4*/
v20 = v8; /*0x101175b5*/
v19 = a2; /*0x101175b6*/
LABEL_48:
byte_109B5D1A &= ~0x10u; /*0x101175b7*/
return sub_100F2A70( /*0x101175be*/
a1: v19,
a2: v20,
a3: v21,
a4: v22,
a5: v23,
a6: 0,
a7: 0,
a8: 0,
a9: (int)&byte_109B5D19,
a10: v24);
default:
return result;
}
return result; /*0x1011728e*/
}
