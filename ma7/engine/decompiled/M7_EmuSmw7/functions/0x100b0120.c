// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B0120
// address: 0x100b0120
// end: 0x100b03a6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100B0120@<eax>(_DWORD *a1@<esi>, int a2)
{
int result; // eax
_BYTE *v3; // ecx
int v4; // edi
unsigned __int8 v5; // al
unsigned int v6; // ebp
char v7; // bl
unsigned __int8 v8; // al
unsigned int v9; // edx
unsigned int v10; // ebx
__int16 v11; // ax
char v12; // al
unsigned int v13; // eax
char v14; // cl
__int16 v15; // ax
char v16; // al
int v17; // eax
__int16 v18; // ax
char v19; // cl
unsigned int v20; // ecx
unsigned int i; // eax
char v22; // al
__int16 v23; // di
char v24; // cl
int v25; // ecx
unsigned int v26; // [esp-10h] [ebp-1Ch]
__int16 v27; // [esp+0h] [ebp-Ch]
__int16 v28; // [esp+0h] [ebp-Ch]
unsigned int v29; // [esp+4h] [ebp-8h]
char v30; // [esp+8h] [ebp-4h]

if ( a1[1] < 0x1Bu ) /*0x100b0129*/
return -1; /*0x100b012b*/
v3 = (_BYTE *)*a1; /*0x100b0132*/
v30 = *(_BYTE *)(*a1 + 10); /*0x100b0138*/
v4 = -1; /*0x100b0146*/
switch ( *(_BYTE *)(*a1 + 5) ) /*0x100b0152*/
{
case 'x': /*0x100b0152*/
case '}': /*0x100b0152*/
if ( v3[6] != 0 ) /*0x100b0174*/
goto LABEL_31; /*0x100b0174*/
v8 = v3[7]; /*0x100b017a*/
if ( v8 > 9u ) /*0x100b017f*/
goto LABEL_31; /*0x100b017f*/
v6 = v8 + 129; /*0x100b0188*/
v7 = v3[8]; /*0x100b0190*/
goto LABEL_9; /*0x100b0190*/
case 'y': /*0x100b0152*/
case '|': /*0x100b0152*/
v5 = v3[6]; /*0x100b0159*/
if ( v5 > 9u ) /*0x100b015e*/
{
LABEL_31:
result = -1; /*0x100b0298*/
}
else
{
v6 = v5 + 1; /*0x100b0167*/
v7 = v3[7]; /*0x100b016a*/
LABEL_9:
v9 = (unsigned __int8)v3[8]; /*0x100b0197*/
v29 = (unsigned __int8)v3[9]; /*0x100b019b*/
v10 = v7 & 0x7F; /*0x100b01a6*/
switch ( v30 & 7 ) /*0x100b01b2*/
{
case 0: /*0x100b01b2*/
if ( a1[1] < 0x21u ) /*0x100b02fe*/
goto LABEL_12; /*0x100b02fe*/
v23 = (unsigned __int8)v3[11]; /*0x100b0307*/
v3[13] &= ~0x10u; /*0x100b030f*/
if ( (v9 & 0x80u) == 0 ) /*0x100b0312*/
goto LABEL_46; /*0x100b0312*/
v24 = 2; /*0x100b0314*/
v9 &= 0x7Fu; /*0x100b0319*/
goto LABEL_47; /*0x100b031c*/
case 1: /*0x100b01b2*/
HIBYTE(v11) = v3[11]; /*0x100b01bb*/
LOBYTE(v11) = v3[12]; /*0x100b01be*/
v27 = v11; /*0x100b01c1*/
v12 = v3[27]; /*0x100b01c7*/
if ( v12 >= 0 ) /*0x100b01cc*/
{
v13 = (unsigned __int8)v12 | 0x80; /*0x100b01e3*/
}
else
{
v13 = v12 & 0x7F; /*0x100b01ce*/
if ( v13 > 0x1C ) /*0x100b01d4*/
goto LABEL_12; /*0x100b01d4*/
}
v3[14] &= ~0x10u; /*0x100b01e8*/
if ( (v9 & 0x80u) == 0 ) /*0x100b01ee*/
{
v14 = 1; /*0x100b01fc*/
}
else
{
v14 = 3; /*0x100b01f0*/
v9 &= 0x7Fu; /*0x100b01f5*/
}
v26 = 14; /*0x100b01f8*/
goto LABEL_27; /*0x100b01fa*/
case 2: /*0x100b01b2*/
if ( a1[1] < 0x31u ) /*0x100b0322*/
goto LABEL_12; /*0x100b0322*/
v23 = (unsigned __int8)v3[11]; /*0x100b032b*/
v3[13] &= ~0x10u; /*0x100b0333*/
if ( (v9 & 0x80u) == 0 ) /*0x100b0336*/
{
LABEL_46:
v24 = 0; /*0x100b0342*/
}
else
{
v24 = 2; /*0x100b0338*/
v9 &= 0x7Fu; /*0x100b033d*/
}
LABEL_47:
v17 = sub_1008B7D0( /*0x100b0344*/
a1: a2,
a2: v6,
a3: v10,
a4: v24,
a5: v23,
a6: 0,
a7: v9,
a8: v29,
a9: *a1 + 12,
a10: (a1[1] - 11) & 0xFFFFFFFE);
goto LABEL_48; /*0x100b0365*/
case 3: /*0x100b01b2*/
if ( a1[1] < 0x2Bu ) /*0x100b0209*/
goto LABEL_12; /*0x100b0209*/
HIBYTE(v15) = v3[11]; /*0x100b020d*/
LOBYTE(v15) = v3[12]; /*0x100b0210*/
v27 = v15; /*0x100b0213*/
v16 = v3[43]; /*0x100b0219*/
if ( v16 >= 0 ) /*0x100b021e*/
{
v13 = (unsigned __int8)v16 | 0x80; /*0x100b0235*/
}
else
{
v13 = v16 & 0x7F; /*0x100b0220*/
if ( v13 > 0x1C ) /*0x100b0226*/
return -1; /*0x100b0231*/
}
v3[14] &= ~0x10u; /*0x100b023a*/
if ( (v9 & 0x80u) == 0 ) /*0x100b0240*/
{
v14 = 1; /*0x100b024c*/
}
else
{
v14 = 3; /*0x100b0242*/
v9 &= 0x7Fu; /*0x100b0247*/
}
v26 = 30; /*0x100b0251*/
LABEL_27:
v17 = sub_1008B7D0( /*0x100b0253*/
a1: a2,
a2: v6,
a3: v10,
a4: v14,
a5: v27,
a6: v13,
a7: v9,
a8: v29,
a9: *a1 + 13,
a10: v26);
goto LABEL_48; /*0x100b026d*/
case 4: /*0x100b01b2*/
case 6: /*0x100b01b2*/
goto LABEL_52;
case 5: /*0x100b01b2*/
case 7: /*0x100b01b2*/
if ( a1[1] < 0x34u ) /*0x100b0276*/
goto LABEL_12; /*0x100b0276*/
HIBYTE(v18) = v3[11]; /*0x100b027e*/
LOBYTE(v18) = v3[12]; /*0x100b0281*/
v19 = v3[52]; /*0x100b0284*/
v28 = v18; /*0x100b028a*/
if ( v19 >= 0 ) /*0x100b028e*/
{
v20 = (unsigned __int8)v19 | 0x80; /*0x100b02a7*/
}
else
{
v20 = v19 & 0x7F; /*0x100b0290*/
if ( v20 > 0x1C ) /*0x100b0296*/
goto LABEL_31; /*0x100b0296*/
}
if ( (v30 & 2) == 0 ) /*0x100b02b2*/
{
for ( i = 0; i < 0x10; ++i ) /*0x100b02b4*/
*(_BYTE *)(*a1 + i + 27) = 0; /*0x100b02b8*/
}
*(_BYTE *)(*a1 + 14) &= ~0x10u; /*0x100b02c5*/
if ( (v9 & 0x80u) == 0 ) /*0x100b02cb*/
{
v22 = 1; /*0x100b02d7*/
}
else
{
v22 = 3; /*0x100b02cd*/
v9 &= 0x7Fu; /*0x100b02d2*/
}
v17 = sub_1008B7D0( /*0x100b02f8*/
a1: a2,
a2: v6,
a3: v10,
a4: v22,
a5: v28,
a6: v20,
a7: v9,
a8: v29,
a9: *a1 + 13,
a10: 0x27u);
LABEL_48:
v4 = v17; /*0x100b036a*/
if ( v17 == 0 ) /*0x100b0371*/
{
v25 = *(_DWORD *)(a2 + 4); /*0x100b037d*/
switch ( *(_BYTE *)(*a1 + 5) ) /*0x100b0388*/
{
case 'x': /*0x100b0388*/
case 'y': /*0x100b0388*/
*(_BYTE *)(v25 + 2832) = 1; /*0x100b038f*/
case '|': /*0x100b0388*/
case '}': /*0x100b0388*/
*(_BYTE *)(v25 + 2831) = 1; /*0x100b0396*/
break; /*0x100b0396*/
default:
break;
}
}
LABEL_52:
result = v4; /*0x100b039d*/
break; /*0x100b039d*/
}
}
break; /*0x100b039d*/
default:
LABEL_12:
result = -1; /*0x100b01d6*/
break; /*0x100b01df*/
}
return result; /*0x100b012e*/
}
