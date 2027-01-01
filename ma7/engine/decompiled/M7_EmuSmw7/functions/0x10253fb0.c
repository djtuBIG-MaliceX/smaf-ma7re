// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10253FB0
// address: 0x10253fb0
// end: 0x10254236
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10253FB0@<eax>(_DWORD *a1@<esi>, int a2)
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

if ( a1[1] < 0x1Bu ) /*0x10253fb9*/
return -1; /*0x10253fbb*/
v3 = (_BYTE *)*a1; /*0x10253fc2*/
v30 = *(_BYTE *)(*a1 + 10); /*0x10253fc8*/
v4 = -1; /*0x10253fd6*/
switch ( *(_BYTE *)(*a1 + 5) ) /*0x10253fe2*/
{
case 'x': /*0x10253fe2*/
case '}': /*0x10253fe2*/
if ( v3[6] != 0 ) /*0x10254004*/
goto LABEL_31; /*0x10254004*/
v8 = v3[7]; /*0x1025400a*/
if ( v8 > 9u ) /*0x1025400f*/
goto LABEL_31; /*0x1025400f*/
v6 = v8 + 129; /*0x10254018*/
v7 = v3[8]; /*0x10254020*/
goto LABEL_9; /*0x10254020*/
case 'y': /*0x10253fe2*/
case '|': /*0x10253fe2*/
v5 = v3[6]; /*0x10253fe9*/
if ( v5 > 9u ) /*0x10253fee*/
{
LABEL_31:
result = -1; /*0x10254128*/
}
else
{
v6 = v5 + 1; /*0x10253ff7*/
v7 = v3[7]; /*0x10253ffa*/
LABEL_9:
v9 = (unsigned __int8)v3[8]; /*0x10254027*/
v29 = (unsigned __int8)v3[9]; /*0x1025402b*/
v10 = v7 & 0x7F; /*0x10254036*/
switch ( v30 & 7 ) /*0x10254042*/
{
case 0: /*0x10254042*/
if ( a1[1] < 0x21u ) /*0x1025418e*/
goto LABEL_12; /*0x1025418e*/
v23 = (unsigned __int8)v3[11]; /*0x10254197*/
v3[13] &= ~0x10u; /*0x1025419f*/
if ( (v9 & 0x80u) == 0 ) /*0x102541a2*/
goto LABEL_46; /*0x102541a2*/
v24 = 2; /*0x102541a4*/
v9 &= 0x7Fu; /*0x102541a9*/
goto LABEL_47; /*0x102541ac*/
case 1: /*0x10254042*/
HIBYTE(v11) = v3[11]; /*0x1025404b*/
LOBYTE(v11) = v3[12]; /*0x1025404e*/
v27 = v11; /*0x10254051*/
v12 = v3[27]; /*0x10254057*/
if ( v12 >= 0 ) /*0x1025405c*/
{
v13 = (unsigned __int8)v12 | 0x80; /*0x10254073*/
}
else
{
v13 = v12 & 0x7F; /*0x1025405e*/
if ( v13 > 0x1C ) /*0x10254064*/
goto LABEL_12; /*0x10254064*/
}
v3[14] &= ~0x10u; /*0x10254078*/
if ( (v9 & 0x80u) == 0 ) /*0x1025407e*/
{
v14 = 1; /*0x1025408c*/
}
else
{
v14 = 3; /*0x10254080*/
v9 &= 0x7Fu; /*0x10254085*/
}
v26 = 14; /*0x10254088*/
goto LABEL_27; /*0x1025408a*/
case 2: /*0x10254042*/
if ( a1[1] < 0x31u ) /*0x102541b2*/
goto LABEL_12; /*0x102541b2*/
v23 = (unsigned __int8)v3[11]; /*0x102541bb*/
v3[13] &= ~0x10u; /*0x102541c3*/
if ( (v9 & 0x80u) == 0 ) /*0x102541c6*/
{
LABEL_46:
v24 = 0; /*0x102541d2*/
}
else
{
v24 = 2; /*0x102541c8*/
v9 &= 0x7Fu; /*0x102541cd*/
}
LABEL_47:
v17 = sub_102312E0( /*0x102541d4*/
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
goto LABEL_48; /*0x102541f5*/
case 3: /*0x10254042*/
if ( a1[1] < 0x2Bu ) /*0x10254099*/
goto LABEL_12; /*0x10254099*/
HIBYTE(v15) = v3[11]; /*0x1025409d*/
LOBYTE(v15) = v3[12]; /*0x102540a0*/
v27 = v15; /*0x102540a3*/
v16 = v3[43]; /*0x102540a9*/
if ( v16 >= 0 ) /*0x102540ae*/
{
v13 = (unsigned __int8)v16 | 0x80; /*0x102540c5*/
}
else
{
v13 = v16 & 0x7F; /*0x102540b0*/
if ( v13 > 0x1C ) /*0x102540b6*/
return -1; /*0x102540c1*/
}
v3[14] &= ~0x10u; /*0x102540ca*/
if ( (v9 & 0x80u) == 0 ) /*0x102540d0*/
{
v14 = 1; /*0x102540dc*/
}
else
{
v14 = 3; /*0x102540d2*/
v9 &= 0x7Fu; /*0x102540d7*/
}
v26 = 30; /*0x102540e1*/
LABEL_27:
v17 = sub_102312E0( /*0x102540e3*/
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
goto LABEL_48; /*0x102540fd*/
case 4: /*0x10254042*/
case 6: /*0x10254042*/
goto LABEL_52;
case 5: /*0x10254042*/
case 7: /*0x10254042*/
if ( a1[1] < 0x34u ) /*0x10254106*/
goto LABEL_12; /*0x10254106*/
HIBYTE(v18) = v3[11]; /*0x1025410e*/
LOBYTE(v18) = v3[12]; /*0x10254111*/
v19 = v3[52]; /*0x10254114*/
v28 = v18; /*0x1025411a*/
if ( v19 >= 0 ) /*0x1025411e*/
{
v20 = (unsigned __int8)v19 | 0x80; /*0x10254137*/
}
else
{
v20 = v19 & 0x7F; /*0x10254120*/
if ( v20 > 0x1C ) /*0x10254126*/
goto LABEL_31; /*0x10254126*/
}
if ( (v30 & 2) == 0 ) /*0x10254142*/
{
for ( i = 0; i < 0x10; ++i ) /*0x10254144*/
*(_BYTE *)(*a1 + i + 27) = 0; /*0x10254148*/
}
*(_BYTE *)(*a1 + 14) &= ~0x10u; /*0x10254155*/
if ( (v9 & 0x80u) == 0 ) /*0x1025415b*/
{
v22 = 1; /*0x10254167*/
}
else
{
v22 = 3; /*0x1025415d*/
v9 &= 0x7Fu; /*0x10254162*/
}
v17 = sub_102312E0( /*0x10254188*/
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
v4 = v17; /*0x102541fa*/
if ( v17 == 0 ) /*0x10254201*/
{
v25 = *(_DWORD *)(a2 + 4); /*0x1025420d*/
switch ( *(_BYTE *)(*a1 + 5) ) /*0x10254218*/
{
case 'x': /*0x10254218*/
case 'y': /*0x10254218*/
*(_BYTE *)(v25 + 2832) = 1; /*0x1025421f*/
case '|': /*0x10254218*/
case '}': /*0x10254218*/
*(_BYTE *)(v25 + 2831) = 1; /*0x10254226*/
break; /*0x10254226*/
default:
break;
}
}
LABEL_52:
result = v4; /*0x1025422d*/
break; /*0x1025422d*/
}
}
break; /*0x1025422d*/
default:
LABEL_12:
result = -1; /*0x10254066*/
break; /*0x1025406f*/
}
return result; /*0x10253fbe*/
}
