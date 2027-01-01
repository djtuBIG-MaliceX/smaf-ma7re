// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017E990
// address: 0x1017e990
// end: 0x1017ec16
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1017E990@<eax>(_DWORD *a1@<esi>, int a2)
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

if ( a1[1] < 0x1Bu ) /*0x1017e999*/
return -1; /*0x1017e99b*/
v3 = (_BYTE *)*a1; /*0x1017e9a2*/
v30 = *(_BYTE *)(*a1 + 10); /*0x1017e9a8*/
v4 = -1; /*0x1017e9b6*/
switch ( *(_BYTE *)(*a1 + 5) ) /*0x1017e9c2*/
{
case 'x': /*0x1017e9c2*/
case '}': /*0x1017e9c2*/
if ( v3[6] != 0 ) /*0x1017e9e4*/
goto LABEL_31; /*0x1017e9e4*/
v8 = v3[7]; /*0x1017e9ea*/
if ( v8 > 9u ) /*0x1017e9ef*/
goto LABEL_31; /*0x1017e9ef*/
v6 = v8 + 129; /*0x1017e9f8*/
v7 = v3[8]; /*0x1017ea00*/
goto LABEL_9; /*0x1017ea00*/
case 'y': /*0x1017e9c2*/
case '|': /*0x1017e9c2*/
v5 = v3[6]; /*0x1017e9c9*/
if ( v5 > 9u ) /*0x1017e9ce*/
{
LABEL_31:
result = -1; /*0x1017eb08*/
}
else
{
v6 = v5 + 1; /*0x1017e9d7*/
v7 = v3[7]; /*0x1017e9da*/
LABEL_9:
v9 = (unsigned __int8)v3[8]; /*0x1017ea07*/
v29 = (unsigned __int8)v3[9]; /*0x1017ea0b*/
v10 = v7 & 0x7F; /*0x1017ea16*/
switch ( v30 & 7 ) /*0x1017ea22*/
{
case 0: /*0x1017ea22*/
if ( a1[1] < 0x21u ) /*0x1017eb6e*/
goto LABEL_12; /*0x1017eb6e*/
v23 = (unsigned __int8)v3[11]; /*0x1017eb77*/
v3[13] &= ~0x10u; /*0x1017eb7f*/
if ( (v9 & 0x80u) == 0 ) /*0x1017eb82*/
goto LABEL_46; /*0x1017eb82*/
v24 = 2; /*0x1017eb84*/
v9 &= 0x7Fu; /*0x1017eb89*/
goto LABEL_47; /*0x1017eb8c*/
case 1: /*0x1017ea22*/
HIBYTE(v11) = v3[11]; /*0x1017ea2b*/
LOBYTE(v11) = v3[12]; /*0x1017ea2e*/
v27 = v11; /*0x1017ea31*/
v12 = v3[27]; /*0x1017ea37*/
if ( v12 >= 0 ) /*0x1017ea3c*/
{
v13 = (unsigned __int8)v12 | 0x80; /*0x1017ea53*/
}
else
{
v13 = v12 & 0x7F; /*0x1017ea3e*/
if ( v13 > 0x1C ) /*0x1017ea44*/
goto LABEL_12; /*0x1017ea44*/
}
v3[14] &= ~0x10u; /*0x1017ea58*/
if ( (v9 & 0x80u) == 0 ) /*0x1017ea5e*/
{
v14 = 1; /*0x1017ea6c*/
}
else
{
v14 = 3; /*0x1017ea60*/
v9 &= 0x7Fu; /*0x1017ea65*/
}
v26 = 14; /*0x1017ea68*/
goto LABEL_27; /*0x1017ea6a*/
case 2: /*0x1017ea22*/
if ( a1[1] < 0x31u ) /*0x1017eb92*/
goto LABEL_12; /*0x1017eb92*/
v23 = (unsigned __int8)v3[11]; /*0x1017eb9b*/
v3[13] &= ~0x10u; /*0x1017eba3*/
if ( (v9 & 0x80u) == 0 ) /*0x1017eba6*/
{
LABEL_46:
v24 = 0; /*0x1017ebb2*/
}
else
{
v24 = 2; /*0x1017eba8*/
v9 &= 0x7Fu; /*0x1017ebad*/
}
LABEL_47:
v17 = sub_1015A0C0( /*0x1017ebb4*/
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
goto LABEL_48; /*0x1017ebd5*/
case 3: /*0x1017ea22*/
if ( a1[1] < 0x2Bu ) /*0x1017ea79*/
goto LABEL_12; /*0x1017ea79*/
HIBYTE(v15) = v3[11]; /*0x1017ea7d*/
LOBYTE(v15) = v3[12]; /*0x1017ea80*/
v27 = v15; /*0x1017ea83*/
v16 = v3[43]; /*0x1017ea89*/
if ( v16 >= 0 ) /*0x1017ea8e*/
{
v13 = (unsigned __int8)v16 | 0x80; /*0x1017eaa5*/
}
else
{
v13 = v16 & 0x7F; /*0x1017ea90*/
if ( v13 > 0x1C ) /*0x1017ea96*/
return -1; /*0x1017eaa1*/
}
v3[14] &= ~0x10u; /*0x1017eaaa*/
if ( (v9 & 0x80u) == 0 ) /*0x1017eab0*/
{
v14 = 1; /*0x1017eabc*/
}
else
{
v14 = 3; /*0x1017eab2*/
v9 &= 0x7Fu; /*0x1017eab7*/
}
v26 = 30; /*0x1017eac1*/
LABEL_27:
v17 = sub_1015A0C0( /*0x1017eac3*/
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
goto LABEL_48; /*0x1017eadd*/
case 4: /*0x1017ea22*/
case 6: /*0x1017ea22*/
goto LABEL_52;
case 5: /*0x1017ea22*/
case 7: /*0x1017ea22*/
if ( a1[1] < 0x34u ) /*0x1017eae6*/
goto LABEL_12; /*0x1017eae6*/
HIBYTE(v18) = v3[11]; /*0x1017eaee*/
LOBYTE(v18) = v3[12]; /*0x1017eaf1*/
v19 = v3[52]; /*0x1017eaf4*/
v28 = v18; /*0x1017eafa*/
if ( v19 >= 0 ) /*0x1017eafe*/
{
v20 = (unsigned __int8)v19 | 0x80; /*0x1017eb17*/
}
else
{
v20 = v19 & 0x7F; /*0x1017eb00*/
if ( v20 > 0x1C ) /*0x1017eb06*/
goto LABEL_31; /*0x1017eb06*/
}
if ( (v30 & 2) == 0 ) /*0x1017eb22*/
{
for ( i = 0; i < 0x10; ++i ) /*0x1017eb24*/
*(_BYTE *)(*a1 + i + 27) = 0; /*0x1017eb28*/
}
*(_BYTE *)(*a1 + 14) &= ~0x10u; /*0x1017eb35*/
if ( (v9 & 0x80u) == 0 ) /*0x1017eb3b*/
{
v22 = 1; /*0x1017eb47*/
}
else
{
v22 = 3; /*0x1017eb3d*/
v9 &= 0x7Fu; /*0x1017eb42*/
}
v17 = sub_1015A0C0( /*0x1017eb68*/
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
v4 = v17; /*0x1017ebda*/
if ( v17 == 0 ) /*0x1017ebe1*/
{
v25 = *(_DWORD *)(a2 + 4); /*0x1017ebed*/
switch ( *(_BYTE *)(*a1 + 5) ) /*0x1017ebf8*/
{
case 'x': /*0x1017ebf8*/
case 'y': /*0x1017ebf8*/
*(_BYTE *)(v25 + 2832) = 1; /*0x1017ebff*/
case '|': /*0x1017ebf8*/
case '}': /*0x1017ebf8*/
*(_BYTE *)(v25 + 2831) = 1; /*0x1017ec06*/
break; /*0x1017ec06*/
default:
break;
}
}
LABEL_52:
result = v4; /*0x1017ec0d*/
break; /*0x1017ec0d*/
}
}
break; /*0x1017ec0d*/
default:
LABEL_12:
result = -1; /*0x1017ea46*/
break; /*0x1017ea4f*/
}
return result; /*0x1017e99e*/
}
