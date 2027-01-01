// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003F7D0
// address: 0x1003f7d0
// end: 0x1003fa7b
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_1003F7D0@<eax>(int a1@<eax>, int a2@<ecx>, _BYTE *a3@<esi>)
{
int v5; // ebp
char v6; // al
int v7; // ecx
int v8; // eax
unsigned __int8 v9; // cl
int v10; // eax
int v11; // ecx
int v12; // edx
unsigned int v13; // ecx
bool v14; // cf
int v15; // ecx
unsigned int v16; // edx
_BYTE *v17; // ecx

if ( a1 != 0 ) /*0x1003f7d6*/
a1 = 4 * a1 - 4; /*0x1003f7d8*/
if ( *a3 != 0 ) /*0x1003f7e3*/
{
if ( *a3 != 0xFF ) /*0x1003f7ec*/
return (a3[1] & 0x80 | 0x100u) >> 7; /*0x1003f805*/
if ( a3[1] != 0xF0 ) /*0x1003f80a*/
return 2; /*0x1003f815*/
v5 = (unsigned __int8)a3[2] + 3; /*0x1003f81d*/
if ( a3[3] == 67 ) /*0x1003f822*/
{
v6 = a3[4]; /*0x1003f828*/
if ( (v6 == 2 || v6 == 3) && a3[5] == 0x90 ) /*0x1003f83b*/
{
v7 = a3[6] & 0xF0; /*0x1003f847*/
v8 = a3[6] & 0xF; /*0x1003f84d*/
if ( v7 == 176 ) /*0x1003f856*/
{
*(_BYTE *)(32 * v8 + a2 + 5505) = a3[7]; /*0x1003f85e*/
return v5; /*0x1003f869*/
}
if ( v7 == 192 ) /*0x1003f870*/
{
*(_BYTE *)(32 * v8 + a2 + 5506) = a3[7]; /*0x1003f87c*/
return v5; /*0x1003f887*/
}
}
}
return v5; /*0x1003f870*/
}
v9 = a3[1]; /*0x1003f888*/
v10 = (v9 >> 6) + a1; /*0x1003f894*/
if ( (v9 & 0x30) == 0x30 ) /*0x1003f899*/
{
v16 = (unsigned __int8)a3[2]; /*0x1003f92c*/
v5 = 3; /*0x1003f935*/
switch ( a3[1] & 0xF ) /*0x1003f946*/
{
case 0: /*0x1003f946*/
v17 = (_BYTE *)(32 * v10 + a2 + 5488); /*0x1003f953*/
v17[3] = v16; /*0x1003f95d*/
sub_1003F760(a1: v17, a2: nullptr, a3: a2, a4: v10); /*0x1003f960*/
return 3; /*0x1003f96c*/
case 1: /*0x1003f946*/
*(_BYTE *)(32 * v10 + a2 + 5488) = v16; /*0x1003f970*/
return 3; /*0x1003f97b*/
case 2: /*0x1003f946*/
if ( v16 > 4 ) /*0x1003f97f*/
{
if ( v16 <= 0x80 || v16 > 0x84 ) /*0x1003f9a1*/
{
*(_BYTE *)(32 * v10 + a2 + 5503) = *(_BYTE *)(32 * v10 + a2 + 5503); /*0x1003f9cb*/
return 3; /*0x1003f9d3*/
}
else
{
*(_BYTE *)(32 * v10 + a2 + 5503) = -124 - v16; /*0x1003f9af*/
return 3; /*0x1003f9b7*/
}
}
else
{
*(_BYTE *)(32 * v10 + a2 + 5503) = v16 + 4; /*0x1003f987*/
return 3; /*0x1003f98f*/
}
case 3: /*0x1003f946*/
if ( v16 >= 0x80 ) /*0x1003f9dd*/
return v5; /*0x1003f9dd*/
if ( a3[2] == 0 ) /*0x1003f9e5*/
goto LABEL_38; /*0x1003f9e5*/
if ( v16 <= 0x10 ) /*0x1003f9fb*/
goto LABEL_40; /*0x1003f9fb*/
if ( v16 <= 0x30 ) /*0x1003fa14*/
goto LABEL_42; /*0x1003fa14*/
v14 = v16 > 0x50; /*0x1003fa2f*/
break; /*0x1003fa31*/
case 7: /*0x1003f946*/
if ( v16 >= 0x80 ) /*0x1003fa3c*/
return v5; /*0x1003fa3c*/
*(_BYTE *)(32 * v10 + a2 + 5495) = v16; /*0x1003fa41*/
return 3; /*0x1003fa4c*/
case 0xA: /*0x1003f946*/
if ( v16 >= 0x80 ) /*0x1003fa53*/
return v5; /*0x1003fa53*/
*(_BYTE *)(32 * v10 + a2 + 5496) = v16; /*0x1003fa58*/
return 3; /*0x1003fa63*/
case 0xB: /*0x1003f946*/
if ( v16 < 0x80 ) /*0x1003fa6a*/
*(_BYTE *)(32 * v10 + a2 + 5497) = v16; /*0x1003fa6f*/
return v5; /*0x1003fa6f*/
default:
return v5;
}
goto LABEL_24; /*0x1003fa31*/
}
v11 = ((unsigned __int8)a3[1] >> 4) & 3; /*0x1003f8a8*/
v12 = a3[1] & 0xF; /*0x1003f8ab*/
v5 = 2; /*0x1003f8b1*/
if ( v11 == 0 ) /*0x1003f8b6*/
{
v15 = (unsigned __int8)byte_10330958[v12]; /*0x1003f90a*/
if ( v15 != 128 ) /*0x1003f917*/
{
*(_BYTE *)(32 * v10 + a2 + 5497) = v15; /*0x1003f920*/
return 2; /*0x1003f92b*/
}
return v5; /*0x1003f917*/
}
if ( v11 == 2 ) /*0x1003f8ba*/
{
v13 = (unsigned __int8)byte_10330968[v12]; /*0x1003f8c0*/
if ( v13 < 0x80 ) /*0x1003f8cd*/
{
if ( byte_10330968[v12] == 0 ) /*0x1003f8d5*/
{
LABEL_38:
*(_BYTE *)(32 * v10 + a2 + 5494) = 0; /*0x1003f9e7*/
return v5; /*0x1003f9f7*/
}
if ( v13 <= 0x10 ) /*0x1003f8de*/
{
LABEL_40:
*(_BYTE *)(32 * v10 + a2 + 5494) = 1; /*0x1003f9fd*/
return v5; /*0x1003fa10*/
}
if ( v13 <= 0x30 ) /*0x1003f8e7*/
{
LABEL_42:
*(_BYTE *)(32 * v10 + a2 + 5494) = 2; /*0x1003fa16*/
return v5; /*0x1003fa29*/
}
v14 = v13 > 0x50; /*0x1003f8f2*/
LABEL_24:
*(_BYTE *)(32 * v10 + a2 + 5494) = v14 + 3; /*0x1003f8f4*/
return v5; /*0x1003f909*/
}
}
return v5; /*0x1003f801*/
}
