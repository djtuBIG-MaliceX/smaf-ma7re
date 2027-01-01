// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10047DB0
// address: 0x10047db0
// end: 0x10048036
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10047DB0@<eax>(_DWORD *a1@<esi>, int a2)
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

if ( a1[1] < 0x1Bu ) /*0x10047db9*/
return -1; /*0x10047dbb*/
v3 = (_BYTE *)*a1; /*0x10047dc2*/
v30 = *(_BYTE *)(*a1 + 10); /*0x10047dc8*/
v4 = -1; /*0x10047dd6*/
switch ( *(_BYTE *)(*a1 + 5) ) /*0x10047de2*/
{
case 'x': /*0x10047de2*/
case '}': /*0x10047de2*/
if ( v3[6] != 0 ) /*0x10047e04*/
goto LABEL_31; /*0x10047e04*/
v8 = v3[7]; /*0x10047e0a*/
if ( v8 > 9u ) /*0x10047e0f*/
goto LABEL_31; /*0x10047e0f*/
v6 = v8 + 129; /*0x10047e18*/
v7 = v3[8]; /*0x10047e20*/
goto LABEL_9; /*0x10047e20*/
case 'y': /*0x10047de2*/
case '|': /*0x10047de2*/
v5 = v3[6]; /*0x10047de9*/
if ( v5 > 9u ) /*0x10047dee*/
{
LABEL_31:
result = -1; /*0x10047f28*/
}
else
{
v6 = v5 + 1; /*0x10047df7*/
v7 = v3[7]; /*0x10047dfa*/
LABEL_9:
v9 = (unsigned __int8)v3[8]; /*0x10047e27*/
v29 = (unsigned __int8)v3[9]; /*0x10047e2b*/
v10 = v7 & 0x7F; /*0x10047e36*/
switch ( v30 & 7 ) /*0x10047e42*/
{
case 0: /*0x10047e42*/
if ( a1[1] < 0x21u ) /*0x10047f8e*/
goto LABEL_12; /*0x10047f8e*/
v23 = (unsigned __int8)v3[11]; /*0x10047f97*/
v3[13] &= ~0x10u; /*0x10047f9f*/
if ( (v9 & 0x80u) == 0 ) /*0x10047fa2*/
goto LABEL_46; /*0x10047fa2*/
v24 = 2; /*0x10047fa4*/
v9 &= 0x7Fu; /*0x10047fa9*/
goto LABEL_47; /*0x10047fac*/
case 1: /*0x10047e42*/
HIBYTE(v11) = v3[11]; /*0x10047e4b*/
LOBYTE(v11) = v3[12]; /*0x10047e4e*/
v27 = v11; /*0x10047e51*/
v12 = v3[27]; /*0x10047e57*/
if ( v12 >= 0 ) /*0x10047e5c*/
{
v13 = (unsigned __int8)v12 | 0x80; /*0x10047e73*/
}
else
{
v13 = v12 & 0x7F; /*0x10047e5e*/
if ( v13 > 0x1C ) /*0x10047e64*/
goto LABEL_12; /*0x10047e64*/
}
v3[14] &= ~0x10u; /*0x10047e78*/
if ( (v9 & 0x80u) == 0 ) /*0x10047e7e*/
{
v14 = 1; /*0x10047e8c*/
}
else
{
v14 = 3; /*0x10047e80*/
v9 &= 0x7Fu; /*0x10047e85*/
}
v26 = 14; /*0x10047e88*/
goto LABEL_27; /*0x10047e8a*/
case 2: /*0x10047e42*/
if ( a1[1] < 0x31u ) /*0x10047fb2*/
goto LABEL_12; /*0x10047fb2*/
v23 = (unsigned __int8)v3[11]; /*0x10047fbb*/
v3[13] &= ~0x10u; /*0x10047fc3*/
if ( (v9 & 0x80u) == 0 ) /*0x10047fc6*/
{
LABEL_46:
v24 = 0; /*0x10047fd2*/
}
else
{
v24 = 2; /*0x10047fc8*/
v9 &= 0x7Fu; /*0x10047fcd*/
}
LABEL_47:
v17 = sub_10019000( /*0x10047fd4*/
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
goto LABEL_48; /*0x10047ff5*/
case 3: /*0x10047e42*/
if ( a1[1] < 0x2Bu ) /*0x10047e99*/
goto LABEL_12; /*0x10047e99*/
HIBYTE(v15) = v3[11]; /*0x10047e9d*/
LOBYTE(v15) = v3[12]; /*0x10047ea0*/
v27 = v15; /*0x10047ea3*/
v16 = v3[43]; /*0x10047ea9*/
if ( v16 >= 0 ) /*0x10047eae*/
{
v13 = (unsigned __int8)v16 | 0x80; /*0x10047ec5*/
}
else
{
v13 = v16 & 0x7F; /*0x10047eb0*/
if ( v13 > 0x1C ) /*0x10047eb6*/
return -1; /*0x10047ec1*/
}
v3[14] &= ~0x10u; /*0x10047eca*/
if ( (v9 & 0x80u) == 0 ) /*0x10047ed0*/
{
v14 = 1; /*0x10047edc*/
}
else
{
v14 = 3; /*0x10047ed2*/
v9 &= 0x7Fu; /*0x10047ed7*/
}
v26 = 30; /*0x10047ee1*/
LABEL_27:
v17 = sub_10019000( /*0x10047ee3*/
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
goto LABEL_48; /*0x10047efd*/
case 4: /*0x10047e42*/
case 6: /*0x10047e42*/
goto LABEL_52;
case 5: /*0x10047e42*/
case 7: /*0x10047e42*/
if ( a1[1] < 0x34u ) /*0x10047f06*/
goto LABEL_12; /*0x10047f06*/
HIBYTE(v18) = v3[11]; /*0x10047f0e*/
LOBYTE(v18) = v3[12]; /*0x10047f11*/
v19 = v3[52]; /*0x10047f14*/
v28 = v18; /*0x10047f1a*/
if ( v19 >= 0 ) /*0x10047f1e*/
{
v20 = (unsigned __int8)v19 | 0x80; /*0x10047f37*/
}
else
{
v20 = v19 & 0x7F; /*0x10047f20*/
if ( v20 > 0x1C ) /*0x10047f26*/
goto LABEL_31; /*0x10047f26*/
}
if ( (v30 & 2) == 0 ) /*0x10047f42*/
{
for ( i = 0; i < 0x10; ++i ) /*0x10047f44*/
*(_BYTE *)(*a1 + i + 27) = 0; /*0x10047f48*/
}
*(_BYTE *)(*a1 + 14) &= ~0x10u; /*0x10047f55*/
if ( (v9 & 0x80u) == 0 ) /*0x10047f5b*/
{
v22 = 1; /*0x10047f67*/
}
else
{
v22 = 3; /*0x10047f5d*/
v9 &= 0x7Fu; /*0x10047f62*/
}
v17 = sub_10019000( /*0x10047f88*/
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
v4 = v17; /*0x10047ffa*/
if ( v17 == 0 ) /*0x10048001*/
{
v25 = *(_DWORD *)(a2 + 4); /*0x1004800d*/
switch ( *(_BYTE *)(*a1 + 5) ) /*0x10048018*/
{
case 'x': /*0x10048018*/
case 'y': /*0x10048018*/
*(_BYTE *)(v25 + 2832) = 1; /*0x1004801f*/
case '|': /*0x10048018*/
case '}': /*0x10048018*/
*(_BYTE *)(v25 + 2831) = 1; /*0x10048026*/
break; /*0x10048026*/
default:
break;
}
}
LABEL_52:
result = v4; /*0x1004802d*/
break; /*0x1004802d*/
}
}
break; /*0x1004802d*/
default:
LABEL_12:
result = -1; /*0x10047e66*/
break; /*0x10047e6f*/
}
return result; /*0x10047dbe*/
}
