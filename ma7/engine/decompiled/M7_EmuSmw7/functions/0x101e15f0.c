// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E15F0
// address: 0x101e15f0
// end: 0x101e187c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101E15F0@<eax>(int a1@<edx>, int a2@<ebx>, int a3, int a4)
{
_DWORD *v4; // ebp
int v5; // esi
unsigned int v6; // esi
int v7; // edi
int v8; // eax
unsigned __int8 v9; // dl
int v10; // ecx
int result; // eax
int v12; // esi
int v13; // edi
int v14; // eax
unsigned int v15; // eax
int v16; // edi
int v17; // eax
int v18; // esi
bool v19; // zf
int v20; // [esp+Ch] [ebp-Ch] BYREF
unsigned int v21; // [esp+10h] [ebp-8h]
unsigned int v22; // [esp+14h] [ebp-4h]

v4 = (_DWORD *)a4; /*0x101e15f4*/
*(_DWORD *)(a4 + 20) = 0; /*0x101e1609*/
v4[6] = 0; /*0x101e160c*/
v4[7] = 0; /*0x101e160f*/
v4[8] = 0; /*0x101e1612*/
a4 = 255; /*0x101e1615*/
v5 = sub_1020D680(a1: a2, a2: a1, a3: 0, &a4, a5: &v20); /*0x101e1622*/
if ( v5 < 0 ) /*0x101e1629*/
return -16; /*0x101e1629*/
if ( a4 != 0 ) /*0x101e1633*/
return -16; /*0x101e1633*/
v6 = v5 + 8; /*0x101e163d*/
v22 = v6; /*0x101e1647*/
if ( a3 != 2 ) /*0x101e164b*/
{
v7 = *(unsigned __int8 *)(v6 + a2 - 1) + (*(unsigned __int8 *)(v6 + a2 - 2) << 8); /*0x101e165c*/
if ( v7 != (unsigned __int16)sub_1020D640(a1: v6, a2) ) /*0x101e166b*/
return -16; /*0x101e166b*/
}
v8 = sub_1020D680(a1: a2 + 8, a2: v6 - 8, a3: 1, &a4, a5: &v20); /*0x101e168a*/
if ( v8 < 5 || a4 != 1 ) /*0x101e16a0*/
return -16; /*0x101e1872*/
v9 = *(_BYTE *)(a2 + 17); /*0x101e16a6*/
v10 = v9 & 0xF0; /*0x101e16ac*/
v21 = v9; /*0x101e16b2*/
if ( (v9 & 0xF0) == 0 || v10 == 16 )
{
LABEL_16:
v4[3] = 2; /*0x101e1706*/
LABEL_17:
v12 = v8 + 16; /*0x101e1709*/
v4[6] = v8; /*0x101e1714*/
v4[5] = a2 + 16; /*0x101e1717*/
v13 = v8 + 16 + a2; /*0x101e1728*/
v14 = sub_1020D680(a1: v13, a2: v22 - (v8 + 16), a3: 2, &a4, a5: &v20); /*0x101e172c*/
if ( a4 == 2 && v14 >= 12 && v21 >= 0x30 ) /*0x101e1747*/
{
v4[7] = v13 + 8; /*0x101e174c*/
v4[8] = v14; /*0x101e174f*/
}
v15 = 0; /*0x101e1756*/
v16 = 0; /*0x101e175b*/
v21 = 0; /*0x101e175f*/
if ( v22 <= v12 + 10 ) /*0x101e1763*/
{
LABEL_38:
if ( a3 == 1 ) /*0x101e17f6*/
return 0; /*0x101e17fa*/
if ( v16 == 0 ) /*0x101e181b*/
return -22; /*0x101e181f*/
switch ( v4[3] ) /*0x101e1834*/
{
case 2: /*0x101e1834*/
result = sub_10247490(a1: v15, a2: v4); /*0x101e183d*/
break; /*0x101e184b*/
case 3: /*0x101e1834*/
result = sub_10171990(a1: v16, a2: v15, a3: v4); /*0x101e184f*/
break; /*0x101e185d*/
case 5: /*0x101e1834*/
case 7: /*0x101e1834*/
result = sub_10247580(a1: v4); /*0x101e1861*/
break; /*0x101e186f*/
default:
return -16;
}
return result; /*0x101e1800*/
}
while ( 1 )
{
v17 = sub_1020D680(a1: v12 + a2, a2: v22 - v12, a3: 2, &a4, a5: &v20); /*0x101e1787*/
if ( v17 < 0 )
return v17 != -1 ? -19 : -16;
v18 = v12 + 8; /*0x101e1797*/
if ( a4 == 3 ) /*0x101e179d*/
{
switch ( v20 ) /*0x101e17b7*/
{
case 5: /*0x101e17b7*/
v19 = v4[3] == 3; /*0x101e17b9*/
goto LABEL_33; /*0x101e17bd*/
case 6: /*0x101e17b7*/
v19 = v4[3] == 5; /*0x101e17c4*/
goto LABEL_33; /*0x101e17c8*/
case 7: /*0x101e17b7*/
v19 = v4[3] == 7; /*0x101e17cf*/
goto LABEL_33; /*0x101e17cf*/
default:
break; /*0x101e17b7*/
}
}
else if ( a4 == 4 && v20 == 0 ) /*0x101e17a8*/
{
v19 = v4[3] == 2; /*0x101e17aa*/
LABEL_33:
if ( v19 && v16 == 0 ) /*0x101e17d7*/
{
v16 = v18 + a2; /*0x101e17d9*/
v21 = v17; /*0x101e17dc*/
}
}
v12 = v17 + v18; /*0x101e17e0*/
if ( v22 <= v12 + 10 ) /*0x101e17eb*/
{
v15 = v21; /*0x101e17ed*/
goto LABEL_38; /*0x101e17ed*/
}
}
}
if ( v10 == 48 || v10 == 64 ) /*0x101e16c5*/
{
switch ( v9 & 0xF ) /*0x101e16d8*/
{
case 0: /*0x101e16d8*/
case 1: /*0x101e16d8*/
goto LABEL_16;
case 2: /*0x101e16d8*/
case 3: /*0x101e16d8*/
v4[3] = 3; /*0x101e16df*/
goto LABEL_17; /*0x101e16e6*/
case 4: /*0x101e16d8*/
case 5: /*0x101e16d8*/
case 6: /*0x101e16d8*/
case 7: /*0x101e16d8*/
case 8: /*0x101e16d8*/
v4[3] = 5; /*0x101e16e8*/
goto LABEL_17; /*0x101e16ef*/
case 9: /*0x101e16d8*/
case 0xA: /*0x101e16d8*/
v4[3] = 7; /*0x101e16f1*/
goto LABEL_17; /*0x101e16f8*/
default:
return -18;
}
}
return -18; /*0x101e16fa*/
}
