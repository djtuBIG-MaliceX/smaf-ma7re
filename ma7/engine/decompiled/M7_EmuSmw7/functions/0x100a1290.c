// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A1290
// address: 0x100a1290
// end: 0x100a14b9
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100A1290()
{
unsigned int v0; // ebp
unsigned int v1; // esi
int v2; // edi
int v3; // eax
_BYTE *v4; // eax
int v5; // eax
unsigned __int16 v6; // cx
unsigned int v8; // [esp+10h] [ebp-4h] BYREF

v0 = (unsigned __int8)byte_107742C4; /*0x100a1293*/
v1 = 0; /*0x100a129e*/
v2 = 0; /*0x100a12a0*/
v8 = 0; /*0x100a12a4*/
byte_107742B8 = 0; /*0x100a12a8*/
if ( byte_107742C4 != 0 ) /*0x100a12ad*/
{
while ( 1 ) /*0x100a12c3*/
{
v3 = sub_100A0BA0(a1: &byte_107742C5[v2], a2: v0 - v1, a3: &v8); /*0x100a12c3*/
if ( v3 < 0 ) /*0x100a12cd*/
break; /*0x100a12cd*/
if ( (unsigned __int8)byte_107742B8 < 2u ) /*0x100a12d8*/
{
v4 = (_BYTE *)(*(_DWORD *)dword_107743AC + v3); /*0x100a12e6*/
dword_107742BC[(unsigned __int8)byte_107742B8] = (((v4[12] & 0x7F) /*0x100a1319*/
+ (((v4[11] & 0x7F) + ((v4[10] & 0x7F) << 7)) << 7)) << 7)
+ (v4[13] & 0x7F);
v2 += v8; /*0x100a132b*/
v1 += v8; /*0x100a132d*/
if ( (unsigned __int8)++byte_107742B8 < 2u && v1 < v0 ) /*0x100a133a*/
continue; /*0x100a133a*/
}
goto LABEL_9; /*0x100a133a*/
}
if ( (unsigned __int8)byte_107742B8 < 2u ) /*0x100a1349*/
dword_107742BC[(unsigned __int8)byte_107742B8++] = 0; /*0x100a134e*/
}
LABEL_9:
if ( byte_107742B1 == 0 ) /*0x100a1368*/
dword_107742B4 = 8; /*0x100a136a*/
if ( dword_10773874 <= (unsigned int)dword_1077388C ) /*0x100a1381*/
dword_10773878 = 0; /*0x100a138c*/
else
dword_10773878 = dword_10773874 - dword_1077388C; /*0x100a1385*/
if ( dword_107742BC[0] != 0 ) /*0x100a139a*/
{
word_107743B0 = ((*(_BYTE *)(dword_107742BC[0] + *(_DWORD *)dword_107743AC) & 0x7F) << 7) /*0x100a13ce*/
+ (*(_BYTE *)(*(_DWORD *)dword_107743AC + dword_107742BC[0] + 1) & 0x7F);
word_107743B2 = ((*(_BYTE *)(*(_DWORD *)dword_107743AC + dword_107742BC[0] + 2) & 0x7F) << 7) /*0x100a13f5*/
+ (*(_BYTE *)(*(_DWORD *)dword_107743AC + dword_107742BC[0] + 2 + 1) & 0x7F);
v6 = ((*(_BYTE *)(*(_DWORD *)dword_107743AC + dword_107742BC[0] + 4) & 0x7F) << 7) /*0x100a1417*/
+ (*(_BYTE *)(*(_DWORD *)dword_107743AC + dword_107742BC[0] + 4 + 1) & 0x7F);
word_107743B4 = v6; /*0x100a1419*/
word_107743B6 = ((*(_BYTE *)(*(_DWORD *)dword_107743AC + dword_107742BC[0] + 6) & 0x7F) << 7) /*0x100a143b*/
+ (*(_BYTE *)(*(_DWORD *)dword_107743AC + dword_107742BC[0] + 6 + 1) & 0x7F);
word_107743B8 = ((*(_BYTE *)(*(_DWORD *)dword_107743AC + dword_107742BC[0] + 8) & 0x7F) << 7) /*0x100a145c*/
+ (*(_BYTE *)(*(_DWORD *)dword_107743AC + dword_107742BC[0] + 8 + 1) & 0x7F);
dword_107743BC = *(_DWORD *)dword_107743AC + dword_107742BC[0] + 8 + 2; /*0x100a146e*/
if ( word_107743B0 != 0 ) /*0x100a1473*/
v5 = 0; /*0x100a147a*/
else
v5 = v6; /*0x100a1475*/
}
else
{
v5 = dword_1077387C; /*0x100a139c*/
dword_107743BC = 0; /*0x100a13a1*/
}
dword_1077387C = dword_10773878 + v5; /*0x100a1490*/
if ( dword_10773878 + v5 >= (unsigned int)(unsigned __int16)word_107743B6 ) /*0x100a1495*/
{
if ( word_107743B6 != 0 ) /*0x100a149a*/
{
dword_1077387C = (unsigned __int16)word_107743B6 - 1; /*0x100a14a0*/
return 0; /*0x100a14aa*/
}
dword_1077387C = 0; /*0x100a14ab*/
}
return 0; /*0x100a149c*/
}
