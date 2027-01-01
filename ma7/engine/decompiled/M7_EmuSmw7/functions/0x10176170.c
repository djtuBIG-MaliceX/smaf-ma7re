// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10176170
// address: 0x10176170
// end: 0x1017641b
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_10176170@<eax>(int a1@<eax>, int a2@<ecx>, _BYTE *a3@<esi>)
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

if ( a1 != 0 ) /*0x10176176*/
a1 = 4 * a1 - 4; /*0x10176178*/
if ( *a3 != 0 ) /*0x10176183*/
{
if ( *a3 != 0xFF ) /*0x1017618c*/
return (a3[1] & 0x80 | 0x100u) >> 7; /*0x101761a5*/
if ( a3[1] != 0xF0 ) /*0x101761aa*/
return 2; /*0x101761b5*/
v5 = (unsigned __int8)a3[2] + 3; /*0x101761bd*/
if ( a3[3] == 67 ) /*0x101761c2*/
{
v6 = a3[4]; /*0x101761c8*/
if ( (v6 == 2 || v6 == 3) && a3[5] == 0x90 ) /*0x101761db*/
{
v7 = a3[6] & 0xF0; /*0x101761e7*/
v8 = a3[6] & 0xF; /*0x101761ed*/
if ( v7 == 176 ) /*0x101761f6*/
{
*(_BYTE *)(32 * v8 + a2 + 5505) = a3[7]; /*0x101761fe*/
return v5; /*0x10176209*/
}
if ( v7 == 192 ) /*0x10176210*/
{
*(_BYTE *)(32 * v8 + a2 + 5506) = a3[7]; /*0x1017621c*/
return v5; /*0x10176227*/
}
}
}
return v5; /*0x10176210*/
}
v9 = a3[1]; /*0x10176228*/
v10 = (v9 >> 6) + a1; /*0x10176234*/
if ( (v9 & 0x30) == 0x30 ) /*0x10176239*/
{
v16 = (unsigned __int8)a3[2]; /*0x101762cc*/
v5 = 3; /*0x101762d5*/
switch ( a3[1] & 0xF ) /*0x101762e6*/
{
case 0: /*0x101762e6*/
v17 = (_BYTE *)(32 * v10 + a2 + 5488); /*0x101762f3*/
v17[3] = v16; /*0x101762fd*/
sub_1003F760(a1: v17, a2: nullptr, a3: a2, a4: v10); /*0x10176300*/
return 3; /*0x1017630c*/
case 1: /*0x101762e6*/
*(_BYTE *)(32 * v10 + a2 + 5488) = v16; /*0x10176310*/
return 3; /*0x1017631b*/
case 2: /*0x101762e6*/
if ( v16 > 4 ) /*0x1017631f*/
{
if ( v16 <= 0x80 || v16 > 0x84 ) /*0x10176341*/
{
*(_BYTE *)(32 * v10 + a2 + 5503) = *(_BYTE *)(32 * v10 + a2 + 5503); /*0x1017636b*/
return 3; /*0x10176373*/
}
else
{
*(_BYTE *)(32 * v10 + a2 + 5503) = -124 - v16; /*0x1017634f*/
return 3; /*0x10176357*/
}
}
else
{
*(_BYTE *)(32 * v10 + a2 + 5503) = v16 + 4; /*0x10176327*/
return 3; /*0x1017632f*/
}
case 3: /*0x101762e6*/
if ( v16 >= 0x80 ) /*0x1017637d*/
return v5; /*0x1017637d*/
if ( a3[2] == 0 ) /*0x10176385*/
goto LABEL_38; /*0x10176385*/
if ( v16 <= 0x10 ) /*0x1017639b*/
goto LABEL_40; /*0x1017639b*/
if ( v16 <= 0x30 ) /*0x101763b4*/
goto LABEL_42; /*0x101763b4*/
v14 = v16 > 0x50; /*0x101763cf*/
break; /*0x101763d1*/
case 7: /*0x101762e6*/
if ( v16 >= 0x80 ) /*0x101763dc*/
return v5; /*0x101763dc*/
*(_BYTE *)(32 * v10 + a2 + 5495) = v16; /*0x101763e1*/
return 3; /*0x101763ec*/
case 0xA: /*0x101762e6*/
if ( v16 >= 0x80 ) /*0x101763f3*/
return v5; /*0x101763f3*/
*(_BYTE *)(32 * v10 + a2 + 5496) = v16; /*0x101763f8*/
return 3; /*0x10176403*/
case 0xB: /*0x101762e6*/
if ( v16 < 0x80 ) /*0x1017640a*/
*(_BYTE *)(32 * v10 + a2 + 5497) = v16; /*0x1017640f*/
return v5; /*0x1017640f*/
default:
return v5;
}
goto LABEL_24; /*0x101763d1*/
}
v11 = ((unsigned __int8)a3[1] >> 4) & 3; /*0x10176248*/
v12 = a3[1] & 0xF; /*0x1017624b*/
v5 = 2; /*0x10176251*/
if ( v11 == 0 ) /*0x10176256*/
{
v15 = (unsigned __int8)byte_10596CB8[v12]; /*0x101762aa*/
if ( v15 != 128 ) /*0x101762b7*/
{
*(_BYTE *)(32 * v10 + a2 + 5497) = v15; /*0x101762c0*/
return 2; /*0x101762cb*/
}
return v5; /*0x101762b7*/
}
if ( v11 == 2 ) /*0x1017625a*/
{
v13 = (unsigned __int8)byte_10596CC8[v12]; /*0x10176260*/
if ( v13 < 0x80 ) /*0x1017626d*/
{
if ( byte_10596CC8[v12] == 0 ) /*0x10176275*/
{
LABEL_38:
*(_BYTE *)(32 * v10 + a2 + 5494) = 0; /*0x10176387*/
return v5; /*0x10176397*/
}
if ( v13 <= 0x10 ) /*0x1017627e*/
{
LABEL_40:
*(_BYTE *)(32 * v10 + a2 + 5494) = 1; /*0x1017639d*/
return v5; /*0x101763b0*/
}
if ( v13 <= 0x30 ) /*0x10176287*/
{
LABEL_42:
*(_BYTE *)(32 * v10 + a2 + 5494) = 2; /*0x101763b6*/
return v5; /*0x101763c9*/
}
v14 = v13 > 0x50; /*0x10176292*/
LABEL_24:
*(_BYTE *)(32 * v10 + a2 + 5494) = v14 + 3; /*0x10176294*/
return v5; /*0x101762a9*/
}
}
return v5; /*0x101761a1*/
}
