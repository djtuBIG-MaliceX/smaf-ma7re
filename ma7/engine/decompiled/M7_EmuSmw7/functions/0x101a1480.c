// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A1480
// address: 0x101a1480
// end: 0x101a1653
// pseudocode: provider-specific Hex-Rays C (not original source)

signed int sub_101A1480()
{
_DWORD *v0; // esi
int v1; // ebp
int v2; // ecx
int v3; // edi
int v4; // ecx
int v5; // eax
int v6; // edi
unsigned __int16 v7; // dx
int v8; // eax
unsigned int v9; // edi
int v10; // eax
int v11; // ecx
unsigned __int16 v12; // dx
int v13; // ebx
int v14; // eax
_BYTE *v15; // eax
int v16; // ebx
_BYTE *v17; // edx
int v18; // eax
unsigned __int16 v19; // cx
int v20; // ebp
int v21; // ecx
int v22; // edi
int v23; // ecx
int v24; // eax
int v25; // edi
unsigned __int16 v26; // dx
int v27; // eax
unsigned int v28; // edi
int v29; // eax
int v30; // ecx
unsigned __int16 v31; // dx
int v32; // ebx
int v33; // eax
int v34; // ebp
int v35; // ebx
signed int result; // eax
int v37; // [esp+10h] [ebp-8h]
int v38; // [esp+14h] [ebp-4h]

v0 = (_DWORD *)dword_10A1AA78; /*0x101a1486*/
v1 = *(_DWORD *)(dword_10A1AA78 + 60); /*0x101a1491*/
v37 = *(_DWORD *)(dword_10A1AA78 + 4); /*0x101a1494*/
v2 = 0; /*0x101a1499*/
v38 = *(_DWORD *)dword_10A1AA78; /*0x101a149b*/
v3 = 0; /*0x101a149f*/
while ( 1 ) /*0x101a14a1*/
{
v4 = v3 + v2; /*0x101a14a1*/
if ( v4 + 8 >= v1 ) /*0x101a14a8*/
break; /*0x101a14a8*/
if ( v4 + 8 >= *(_DWORD *)dword_10A1AA78 ) /*0x101a14b0*/
break; /*0x101a14b0*/
v5 = *(_DWORD *)(dword_10A1AA78 + 4); /*0x101a14b6*/
v6 = *(unsigned __int8 *)(v5 + v4 + 2); /*0x101a14b9*/
HIBYTE(v7) = *(_BYTE *)(v5 + v4); /*0x101a14c0*/
v8 = v4 + v5; /*0x101a14c3*/
LOBYTE(v7) = *(_BYTE *)(v8 + 1); /*0x101a14c5*/
v9 = *(unsigned __int8 *)(v8 + 3) | ((v6 | (v7 << 8)) << 8); /*0x101a14d6*/
if ( v9 < 8 ) /*0x101a14db*/
break; /*0x101a14db*/
v10 = *(_DWORD *)(dword_10A1AA78 + 4); /*0x101a14e1*/
v11 = v4 + 4; /*0x101a14e6*/
HIBYTE(v12) = *(_BYTE *)(v10 + v11); /*0x101a14e9*/
v13 = *(unsigned __int8 *)(v10 + v11 + 2); /*0x101a14ec*/
v14 = v11 + v10; /*0x101a14f1*/
v2 = v11 + 4; /*0x101a14f3*/
v3 = v9 - 8; /*0x101a14f6*/
LOBYTE(v12) = *(_BYTE *)(v14 + 1); /*0x101a14f9*/
if ( (*(unsigned __int8 *)(v14 + 3) | ((v13 | (v12 << 8)) << 8)) == 0x73747364 ) /*0x101a1510*/
{
v15 = (_BYTE *)(v2 + *(_DWORD *)(dword_10A1AA78 + 4)); /*0x101a1517*/
v16 = *(_DWORD *)dword_10A1AA78 - v2; /*0x101a1519*/
*(_DWORD *)(dword_10A1AA78 + 4) = v15; /*0x101a151e*/
v17 = v15; /*0x101a1521*/
*v0 = v16; /*0x101a1523*/
if ( v3 >= 16 ) /*0x101a1525*/
{
v18 = v3 + v2; /*0x101a152b*/
if ( v0[11] >= v3 + v2 && v0[12] >= v18 && v0[13] >= v18 && v0[14] >= v18 && v1 >= v18 ) /*0x101a1554*/
{
HIBYTE(v19) = v17[4]; /*0x101a1560*/
LOBYTE(v19) = v17[5]; /*0x101a1563*/
if ( ((unsigned __int8)v17[7] | (((unsigned __int8)v17[6] | (v19 << 8)) << 8)) != 0 ) /*0x101a1574*/
{
v20 = v3 - 8; /*0x101a1580*/
v21 = 0; /*0x101a1583*/
v0[1] = v17 + 8; /*0x101a1585*/
*v0 = v16 - 8; /*0x101a1588*/
v22 = 0; /*0x101a158a*/
while ( 1 ) /*0x101a1590*/
{
v23 = v22 + v21; /*0x101a1590*/
if ( v23 + 8 >= v20 ) /*0x101a1597*/
break; /*0x101a1597*/
if ( v23 + 8 >= *v0 ) /*0x101a159f*/
break; /*0x101a159f*/
v24 = v0[1]; /*0x101a15a5*/
v25 = *(unsigned __int8 *)(v24 + v23 + 2); /*0x101a15a8*/
HIBYTE(v26) = *(_BYTE *)(v24 + v23); /*0x101a15af*/
v27 = v23 + v24; /*0x101a15b2*/
LOBYTE(v26) = *(_BYTE *)(v27 + 1); /*0x101a15b4*/
v28 = *(unsigned __int8 *)(v27 + 3) | ((v25 | (v26 << 8)) << 8); /*0x101a15c5*/
if ( v28 < 8 ) /*0x101a15ca*/
break; /*0x101a15ca*/
v29 = v0[1]; /*0x101a15cc*/
v30 = v23 + 4; /*0x101a15d1*/
HIBYTE(v31) = *(_BYTE *)(v29 + v30); /*0x101a15d4*/
v32 = *(unsigned __int8 *)(v29 + v30 + 2); /*0x101a15d7*/
v33 = v30 + v29; /*0x101a15dc*/
v21 = v30 + 4; /*0x101a15de*/
v22 = v28 - 8; /*0x101a15e1*/
LOBYTE(v31) = *(_BYTE *)(v33 + 1); /*0x101a15e4*/
if ( (*(unsigned __int8 *)(v33 + 3) | ((v32 | (v31 << 8)) << 8)) == 0x6D703461 ) /*0x101a15fb*/
{
v34 = v21 + v0[1]; /*0x101a1602*/
v35 = *v0 - v21; /*0x101a1604*/
v0[1] = v34; /*0x101a1609*/
*v0 = v35; /*0x101a160e*/
if ( v22 < 28 ) /*0x101a1612*/
return -3; /*0x101a1612*/
v0[1] = v34 + 28; /*0x101a161e*/
*v0 = v35 - 28; /*0x101a1621*/
result = sub_101A1030(a1: v22 - 28); /*0x101a1623*/
if ( result >= 0 ) /*0x101a162d*/
{
v0[1] = v37; /*0x101a1638*/
*v0 = v38; /*0x101a163b*/
return 0; /*0x101a163f*/
}
return result; /*0x101a1645*/
}
}
}
}
}
return -3; /*0x101a15ca*/
}
}
return -3; /*0x101a1637*/
}
