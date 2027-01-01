// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F1320
// address: 0x101f1320
// end: 0x101f158d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101F1320(int a1, unsigned int a2)
{
int v2; // ebx
unsigned int v4; // ebp
unsigned int v5; // edx
unsigned int v6; // edi
int v7; // eax
bool v8; // cc
bool v9; // cc
unsigned int v10; // ecx
unsigned __int8 *v11; // esi
unsigned int v12; // ecx
unsigned __int8 *v13; // esi
signed __int8 v14; // cl
int v15; // eax
int v16; // [esp+8h] [ebp-110h]
unsigned __int8 v17[132]; // [esp+Ch] [ebp-10Ch] BYREF
_BYTE v18[132]; // [esp+90h] [ebp-88h] BYREF

v2 = a1; /*0x101f132c*/
if ( a2 < 4 ) /*0x101f1345*/
return -16; /*0x101f1348*/
memset(v18, 255, 129); /*0x101f1372*/
memset(v17, 255, 129); /*0x101f1381*/
v4 = 0; /*0x101f1383*/
v5 = 0; /*0x101f1386*/
v6 = 0; /*0x101f1388*/
v16 = 0; /*0x101f138c*/
LABEL_4:
v7 = *(unsigned __int8 *)(v2 + v6 + 1); /*0x101f13a0*/
if ( (v7 & 0x80u) == 0 || *(unsigned __int8 *)(v6 + v2) == 254 ) /*0x101f13b3*/
{
switch ( *(_BYTE *)(v6 + v2) ) /*0x101f13c4*/
{
case 0xF7: /*0x101f13c4*/
if ( *(unsigned __int8 *)(v2 + v6 + 1) < 2u /*0x101f14ab*/
|| *(unsigned __int8 *)(v2 + v6 + 1) > 0x7Fu
|| v6 + 2 == a2
|| *(char *)(v6 + v2 + 2) < -1 )
{
return -16; /*0x101f14ab*/
}
goto LABEL_47; /*0x101f14ab*/
case 0xF8: /*0x101f13c4*/
v9 = *(unsigned __int8 *)(v2 + v6 + 1) <= 0x64u; /*0x101f142e*/
goto LABEL_46; /*0x101f1431*/
case 0xF9: /*0x101f13c4*/
if ( *(unsigned __int8 *)(v2 + v6 + 1) > 0x7Fu ) /*0x101f143d*/
return -16; /*0x101f143d*/
v10 = 0; /*0x101f143f*/
v11 = v18; /*0x101f1443*/
if ( v5 == 0 ) /*0x101f144a*/
return -16; /*0x101f144a*/
while ( *v11 != v7 ) /*0x101f1455*/
{
++v10; /*0x101f1457*/
++v11; /*0x101f1458*/
if ( v10 >= v5 ) /*0x101f145b*/
return -16; /*0x101f145b*/
}
if ( sub_101813B0(a1: v5, a2: v17, a3: v7) == -1 ) /*0x101f1470*/
return -16; /*0x101f1470*/
v2 = a1; /*0x101f1476*/
goto LABEL_47; /*0x101f147d*/
case 0xFA: /*0x101f13c4*/
if ( v4 == 0 ) /*0x101f1504*/
return -16; /*0x101f1504*/
v14 = v17[v4 - 1]; /*0x101f150a*/
if ( v14 == -1 || v14 != v7 ) /*0x101f151c*/
return -16; /*0x101f151c*/
v17[--v4] = 0xFFu; /*0x101f1523*/
goto LABEL_47; /*0x101f1528*/
case 0xFB: /*0x101f13c4*/
if ( v17[v4] != 0xFF ) /*0x101f14bb*/
return -16; /*0x101f14bb*/
v17[v4++] = v7; /*0x101f14c1*/
if ( v4 > 0x80 ) /*0x101f14cc*/
return -16; /*0x101f14cc*/
v12 = 0; /*0x101f14d2*/
v13 = v18; /*0x101f14d6*/
if ( v5 == 0 ) /*0x101f14dd*/
goto LABEL_37; /*0x101f14dd*/
break; /*0x101f14dd*/
case 0xFC: /*0x101f13c4*/
if ( v16 == 1 || v6 != 2 && v6 != 4 || *(_BYTE *)(v2 + v6 + 1) == 0 || *(unsigned __int8 *)(v2 + v6 + 1) > 0x7Fu ) /*0x101f141f*/
return -16; /*0x101f141f*/
v16 = 1; /*0x101f1421*/
goto LABEL_47; /*0x101f1425*/
case 0xFD: /*0x101f13c4*/
if ( v6 != 2 ) /*0x101f13f7*/
return -16; /*0x101f13f7*/
v8 = *(unsigned __int8 *)(v2 + 3) < 5u; /*0x101f13f9*/
goto LABEL_44; /*0x101f13fc*/
case 0xFE: /*0x101f13c4*/
if ( v6 != 0 || v7 != 1 ) /*0x101f13d2*/
return -16; /*0x101f13d2*/
goto LABEL_47; /*0x101f13d2*/
case 0xFF: /*0x101f13c4*/
goto LABEL_43;
default:
if ( *(unsigned __int8 *)(v6 + v2) > 0x7Fu ) /*0x101f1535*/
return -16; /*0x101f1535*/
LABEL_43:
v8 = *(_BYTE *)(v2 + v6 + 1) == 0; /*0x101f153b*/
LABEL_44:
if ( !v8 ) /*0x101f153e*/
{
v9 = *(unsigned __int8 *)(v2 + v6 + 1) <= 0x7Fu; /*0x101f1544*/
LABEL_46:
if ( v9 ) /*0x101f1547*/
goto LABEL_47; /*0x101f1547*/
}
return -16; /*0x101f1547*/
}
while ( *v13 != v7 ) /*0x101f14e5*/
{
++v12; /*0x101f14eb*/
++v13; /*0x101f14ec*/
if ( v12 >= v5 ) /*0x101f14ef*/
{
v2 = a1; /*0x101f14f1*/
LABEL_37:
v18[v5++] = v7; /*0x101f14f8*/
LABEL_47:
v6 += 2; /*0x101f154d*/
if ( v6 >= a2 ) /*0x101f1559*/
{
v15 = 0; /*0x101f155f*/
while ( v17[v15] == 0xFF ) /*0x101f1566*/
{
if ( (unsigned int)++v15 >= 0x80 ) /*0x101f1572*/
return 0; /*0x101f157e*/
}
return -16; /*0x101f1566*/
}
goto LABEL_4; /*0x101f1559*/
}
}
}
return -16; /*0x101f1347*/
}
