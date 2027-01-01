// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10117620
// address: 0x10117620
// end: 0x101178a6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10117620@<eax>(_DWORD *a1@<esi>, int a2)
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

if ( a1[1] < 0x1Bu ) /*0x10117629*/
return -1; /*0x1011762b*/
v3 = (_BYTE *)*a1; /*0x10117632*/
v30 = *(_BYTE *)(*a1 + 10); /*0x10117638*/
v4 = -1; /*0x10117646*/
switch ( *(_BYTE *)(*a1 + 5) ) /*0x10117652*/
{
case 'x': /*0x10117652*/
case '}': /*0x10117652*/
if ( v3[6] != 0 ) /*0x10117674*/
goto LABEL_31; /*0x10117674*/
v8 = v3[7]; /*0x1011767a*/
if ( v8 > 9u ) /*0x1011767f*/
goto LABEL_31; /*0x1011767f*/
v6 = v8 + 129; /*0x10117688*/
v7 = v3[8]; /*0x10117690*/
goto LABEL_9; /*0x10117690*/
case 'y': /*0x10117652*/
case '|': /*0x10117652*/
v5 = v3[6]; /*0x10117659*/
if ( v5 > 9u ) /*0x1011765e*/
{
LABEL_31:
result = -1; /*0x10117798*/
}
else
{
v6 = v5 + 1; /*0x10117667*/
v7 = v3[7]; /*0x1011766a*/
LABEL_9:
v9 = (unsigned __int8)v3[8]; /*0x10117697*/
v29 = (unsigned __int8)v3[9]; /*0x1011769b*/
v10 = v7 & 0x7F; /*0x101176a6*/
switch ( v30 & 7 ) /*0x101176b2*/
{
case 0: /*0x101176b2*/
if ( a1[1] < 0x21u ) /*0x101177fe*/
goto LABEL_12; /*0x101177fe*/
v23 = (unsigned __int8)v3[11]; /*0x10117807*/
v3[13] &= ~0x10u; /*0x1011780f*/
if ( (v9 & 0x80u) == 0 ) /*0x10117812*/
goto LABEL_46; /*0x10117812*/
v24 = 2; /*0x10117814*/
v9 &= 0x7Fu; /*0x10117819*/
goto LABEL_47; /*0x1011781c*/
case 1: /*0x101176b2*/
HIBYTE(v11) = v3[11]; /*0x101176bb*/
LOBYTE(v11) = v3[12]; /*0x101176be*/
v27 = v11; /*0x101176c1*/
v12 = v3[27]; /*0x101176c7*/
if ( v12 >= 0 ) /*0x101176cc*/
{
v13 = (unsigned __int8)v12 | 0x80; /*0x101176e3*/
}
else
{
v13 = v12 & 0x7F; /*0x101176ce*/
if ( v13 > 0x1C ) /*0x101176d4*/
goto LABEL_12; /*0x101176d4*/
}
v3[14] &= ~0x10u; /*0x101176e8*/
if ( (v9 & 0x80u) == 0 ) /*0x101176ee*/
{
v14 = 1; /*0x101176fc*/
}
else
{
v14 = 3; /*0x101176f0*/
v9 &= 0x7Fu; /*0x101176f5*/
}
v26 = 14; /*0x101176f8*/
goto LABEL_27; /*0x101176fa*/
case 2: /*0x101176b2*/
if ( a1[1] < 0x31u ) /*0x10117822*/
goto LABEL_12; /*0x10117822*/
v23 = (unsigned __int8)v3[11]; /*0x1011782b*/
v3[13] &= ~0x10u; /*0x10117833*/
if ( (v9 & 0x80u) == 0 ) /*0x10117836*/
{
LABEL_46:
v24 = 0; /*0x10117842*/
}
else
{
v24 = 2; /*0x10117838*/
v9 &= 0x7Fu; /*0x1011783d*/
}
LABEL_47:
v17 = sub_100F2A70( /*0x10117844*/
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
goto LABEL_48; /*0x10117865*/
case 3: /*0x101176b2*/
if ( a1[1] < 0x2Bu ) /*0x10117709*/
goto LABEL_12; /*0x10117709*/
HIBYTE(v15) = v3[11]; /*0x1011770d*/
LOBYTE(v15) = v3[12]; /*0x10117710*/
v27 = v15; /*0x10117713*/
v16 = v3[43]; /*0x10117719*/
if ( v16 >= 0 ) /*0x1011771e*/
{
v13 = (unsigned __int8)v16 | 0x80; /*0x10117735*/
}
else
{
v13 = v16 & 0x7F; /*0x10117720*/
if ( v13 > 0x1C ) /*0x10117726*/
return -1; /*0x10117731*/
}
v3[14] &= ~0x10u; /*0x1011773a*/
if ( (v9 & 0x80u) == 0 ) /*0x10117740*/
{
v14 = 1; /*0x1011774c*/
}
else
{
v14 = 3; /*0x10117742*/
v9 &= 0x7Fu; /*0x10117747*/
}
v26 = 30; /*0x10117751*/
LABEL_27:
v17 = sub_100F2A70( /*0x10117753*/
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
goto LABEL_48; /*0x1011776d*/
case 4: /*0x101176b2*/
case 6: /*0x101176b2*/
goto LABEL_52;
case 5: /*0x101176b2*/
case 7: /*0x101176b2*/
if ( a1[1] < 0x34u ) /*0x10117776*/
goto LABEL_12; /*0x10117776*/
HIBYTE(v18) = v3[11]; /*0x1011777e*/
LOBYTE(v18) = v3[12]; /*0x10117781*/
v19 = v3[52]; /*0x10117784*/
v28 = v18; /*0x1011778a*/
if ( v19 >= 0 ) /*0x1011778e*/
{
v20 = (unsigned __int8)v19 | 0x80; /*0x101177a7*/
}
else
{
v20 = v19 & 0x7F; /*0x10117790*/
if ( v20 > 0x1C ) /*0x10117796*/
goto LABEL_31; /*0x10117796*/
}
if ( (v30 & 2) == 0 ) /*0x101177b2*/
{
for ( i = 0; i < 0x10; ++i ) /*0x101177b4*/
*(_BYTE *)(*a1 + i + 27) = 0; /*0x101177b8*/
}
*(_BYTE *)(*a1 + 14) &= ~0x10u; /*0x101177c5*/
if ( (v9 & 0x80u) == 0 ) /*0x101177cb*/
{
v22 = 1; /*0x101177d7*/
}
else
{
v22 = 3; /*0x101177cd*/
v9 &= 0x7Fu; /*0x101177d2*/
}
v17 = sub_100F2A70( /*0x101177f8*/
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
v4 = v17; /*0x1011786a*/
if ( v17 == 0 ) /*0x10117871*/
{
v25 = *(_DWORD *)(a2 + 4); /*0x1011787d*/
switch ( *(_BYTE *)(*a1 + 5) ) /*0x10117888*/
{
case 'x': /*0x10117888*/
case 'y': /*0x10117888*/
*(_BYTE *)(v25 + 2832) = 1; /*0x1011788f*/
case '|': /*0x10117888*/
case '}': /*0x10117888*/
*(_BYTE *)(v25 + 2831) = 1; /*0x10117896*/
break; /*0x10117896*/
default:
break;
}
}
LABEL_52:
result = v4; /*0x1011789d*/
break; /*0x1011789d*/
}
}
break; /*0x1011789d*/
default:
LABEL_12:
result = -1; /*0x101176d6*/
break; /*0x101176df*/
}
return result; /*0x1011762e*/
}
