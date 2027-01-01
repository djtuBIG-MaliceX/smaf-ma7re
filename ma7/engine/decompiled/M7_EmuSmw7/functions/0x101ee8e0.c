// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101EE8E0
// address: 0x101ee8e0
// end: 0x101eeb66
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101EE8E0@<eax>(_DWORD *a1@<esi>, int a2)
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

if ( a1[1] < 0x1Bu ) /*0x101ee8e9*/
return -1; /*0x101ee8eb*/
v3 = (_BYTE *)*a1; /*0x101ee8f2*/
v30 = *(_BYTE *)(*a1 + 10); /*0x101ee8f8*/
v4 = -1; /*0x101ee906*/
switch ( *(_BYTE *)(*a1 + 5) ) /*0x101ee912*/
{
case 'x': /*0x101ee912*/
case '}': /*0x101ee912*/
if ( v3[6] != 0 ) /*0x101ee934*/
goto LABEL_31; /*0x101ee934*/
v8 = v3[7]; /*0x101ee93a*/
if ( v8 > 9u ) /*0x101ee93f*/
goto LABEL_31; /*0x101ee93f*/
v6 = v8 + 129; /*0x101ee948*/
v7 = v3[8]; /*0x101ee950*/
goto LABEL_9; /*0x101ee950*/
case 'y': /*0x101ee912*/
case '|': /*0x101ee912*/
v5 = v3[6]; /*0x101ee919*/
if ( v5 > 9u ) /*0x101ee91e*/
{
LABEL_31:
result = -1; /*0x101eea58*/
}
else
{
v6 = v5 + 1; /*0x101ee927*/
v7 = v3[7]; /*0x101ee92a*/
LABEL_9:
v9 = (unsigned __int8)v3[8]; /*0x101ee957*/
v29 = (unsigned __int8)v3[9]; /*0x101ee95b*/
v10 = v7 & 0x7F; /*0x101ee966*/
switch ( v30 & 7 ) /*0x101ee972*/
{
case 0: /*0x101ee972*/
if ( a1[1] < 0x21u ) /*0x101eeabe*/
goto LABEL_12; /*0x101eeabe*/
v23 = (unsigned __int8)v3[11]; /*0x101eeac7*/
v3[13] &= ~0x10u; /*0x101eeacf*/
if ( (v9 & 0x80u) == 0 ) /*0x101eead2*/
goto LABEL_46; /*0x101eead2*/
v24 = 2; /*0x101eead4*/
v9 &= 0x7Fu; /*0x101eead9*/
goto LABEL_47; /*0x101eeadc*/
case 1: /*0x101ee972*/
HIBYTE(v11) = v3[11]; /*0x101ee97b*/
LOBYTE(v11) = v3[12]; /*0x101ee97e*/
v27 = v11; /*0x101ee981*/
v12 = v3[27]; /*0x101ee987*/
if ( v12 >= 0 ) /*0x101ee98c*/
{
v13 = (unsigned __int8)v12 | 0x80; /*0x101ee9a3*/
}
else
{
v13 = v12 & 0x7F; /*0x101ee98e*/
if ( v13 > 0x1C ) /*0x101ee994*/
goto LABEL_12; /*0x101ee994*/
}
v3[14] &= ~0x10u; /*0x101ee9a8*/
if ( (v9 & 0x80u) == 0 ) /*0x101ee9ae*/
{
v14 = 1; /*0x101ee9bc*/
}
else
{
v14 = 3; /*0x101ee9b0*/
v9 &= 0x7Fu; /*0x101ee9b5*/
}
v26 = 14; /*0x101ee9b8*/
goto LABEL_27; /*0x101ee9ba*/
case 2: /*0x101ee972*/
if ( a1[1] < 0x31u ) /*0x101eeae2*/
goto LABEL_12; /*0x101eeae2*/
v23 = (unsigned __int8)v3[11]; /*0x101eeaeb*/
v3[13] &= ~0x10u; /*0x101eeaf3*/
if ( (v9 & 0x80u) == 0 ) /*0x101eeaf6*/
{
LABEL_46:
v24 = 0; /*0x101eeb02*/
}
else
{
v24 = 2; /*0x101eeaf8*/
v9 &= 0x7Fu; /*0x101eeafd*/
}
LABEL_47:
v17 = sub_101C1170( /*0x101eeb04*/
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
goto LABEL_48; /*0x101eeb25*/
case 3: /*0x101ee972*/
if ( a1[1] < 0x2Bu ) /*0x101ee9c9*/
goto LABEL_12; /*0x101ee9c9*/
HIBYTE(v15) = v3[11]; /*0x101ee9cd*/
LOBYTE(v15) = v3[12]; /*0x101ee9d0*/
v27 = v15; /*0x101ee9d3*/
v16 = v3[43]; /*0x101ee9d9*/
if ( v16 >= 0 ) /*0x101ee9de*/
{
v13 = (unsigned __int8)v16 | 0x80; /*0x101ee9f5*/
}
else
{
v13 = v16 & 0x7F; /*0x101ee9e0*/
if ( v13 > 0x1C ) /*0x101ee9e6*/
return -1; /*0x101ee9f1*/
}
v3[14] &= ~0x10u; /*0x101ee9fa*/
if ( (v9 & 0x80u) == 0 ) /*0x101eea00*/
{
v14 = 1; /*0x101eea0c*/
}
else
{
v14 = 3; /*0x101eea02*/
v9 &= 0x7Fu; /*0x101eea07*/
}
v26 = 30; /*0x101eea11*/
LABEL_27:
v17 = sub_101C1170( /*0x101eea13*/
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
goto LABEL_48; /*0x101eea2d*/
case 4: /*0x101ee972*/
case 6: /*0x101ee972*/
goto LABEL_52;
case 5: /*0x101ee972*/
case 7: /*0x101ee972*/
if ( a1[1] < 0x34u ) /*0x101eea36*/
goto LABEL_12; /*0x101eea36*/
HIBYTE(v18) = v3[11]; /*0x101eea3e*/
LOBYTE(v18) = v3[12]; /*0x101eea41*/
v19 = v3[52]; /*0x101eea44*/
v28 = v18; /*0x101eea4a*/
if ( v19 >= 0 ) /*0x101eea4e*/
{
v20 = (unsigned __int8)v19 | 0x80; /*0x101eea67*/
}
else
{
v20 = v19 & 0x7F; /*0x101eea50*/
if ( v20 > 0x1C ) /*0x101eea56*/
goto LABEL_31; /*0x101eea56*/
}
if ( (v30 & 2) == 0 ) /*0x101eea72*/
{
for ( i = 0; i < 0x10; ++i ) /*0x101eea74*/
*(_BYTE *)(*a1 + i + 27) = 0; /*0x101eea78*/
}
*(_BYTE *)(*a1 + 14) &= ~0x10u; /*0x101eea85*/
if ( (v9 & 0x80u) == 0 ) /*0x101eea8b*/
{
v22 = 1; /*0x101eea97*/
}
else
{
v22 = 3; /*0x101eea8d*/
v9 &= 0x7Fu; /*0x101eea92*/
}
v17 = sub_101C1170( /*0x101eeab8*/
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
v4 = v17; /*0x101eeb2a*/
if ( v17 == 0 ) /*0x101eeb31*/
{
v25 = *(_DWORD *)(a2 + 4); /*0x101eeb3d*/
switch ( *(_BYTE *)(*a1 + 5) ) /*0x101eeb48*/
{
case 'x': /*0x101eeb48*/
case 'y': /*0x101eeb48*/
*(_BYTE *)(v25 + 2960) = 1; /*0x101eeb4f*/
case '|': /*0x101eeb48*/
case '}': /*0x101eeb48*/
*(_BYTE *)(v25 + 2959) = 1; /*0x101eeb56*/
break; /*0x101eeb56*/
default:
break;
}
}
LABEL_52:
result = v4; /*0x101eeb5d*/
break; /*0x101eeb5d*/
}
}
break; /*0x101eeb5d*/
default:
LABEL_12:
result = -1; /*0x101ee996*/
break; /*0x101ee99f*/
}
return result; /*0x101ee8ee*/
}
