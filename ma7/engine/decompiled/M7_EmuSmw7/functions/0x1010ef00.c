// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010EF00
// address: 0x1010ef00
// end: 0x1010f1ab
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_1010EF00@<eax>(int a1@<eax>, int a2@<ecx>, _BYTE *a3@<esi>)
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

if ( a1 != 0 ) /*0x1010ef06*/
a1 = 4 * a1 - 4; /*0x1010ef08*/
if ( *a3 != 0 ) /*0x1010ef13*/
{
if ( *a3 != 0xFF ) /*0x1010ef1c*/
return (a3[1] & 0x80 | 0x100u) >> 7; /*0x1010ef35*/
if ( a3[1] != 0xF0 ) /*0x1010ef3a*/
return 2; /*0x1010ef45*/
v5 = (unsigned __int8)a3[2] + 3; /*0x1010ef4d*/
if ( a3[3] == 67 ) /*0x1010ef52*/
{
v6 = a3[4]; /*0x1010ef58*/
if ( (v6 == 2 || v6 == 3) && a3[5] == 0x90 ) /*0x1010ef6b*/
{
v7 = a3[6] & 0xF0; /*0x1010ef77*/
v8 = a3[6] & 0xF; /*0x1010ef7d*/
if ( v7 == 176 ) /*0x1010ef86*/
{
*(_BYTE *)(32 * v8 + a2 + 5505) = a3[7]; /*0x1010ef8e*/
return v5; /*0x1010ef99*/
}
if ( v7 == 192 ) /*0x1010efa0*/
{
*(_BYTE *)(32 * v8 + a2 + 5506) = a3[7]; /*0x1010efac*/
return v5; /*0x1010efb7*/
}
}
}
return v5; /*0x1010efa0*/
}
v9 = a3[1]; /*0x1010efb8*/
v10 = (v9 >> 6) + a1; /*0x1010efc4*/
if ( (v9 & 0x30) == 0x30 ) /*0x1010efc9*/
{
v16 = (unsigned __int8)a3[2]; /*0x1010f05c*/
v5 = 3; /*0x1010f065*/
switch ( a3[1] & 0xF ) /*0x1010f076*/
{
case 0: /*0x1010f076*/
v17 = (_BYTE *)(32 * v10 + a2 + 5488); /*0x1010f083*/
v17[3] = v16; /*0x1010f08d*/
sub_1003F760(a1: v17, a2: nullptr, a3: a2, a4: v10); /*0x1010f090*/
return 3; /*0x1010f09c*/
case 1: /*0x1010f076*/
*(_BYTE *)(32 * v10 + a2 + 5488) = v16; /*0x1010f0a0*/
return 3; /*0x1010f0ab*/
case 2: /*0x1010f076*/
if ( v16 > 4 ) /*0x1010f0af*/
{
if ( v16 <= 0x80 || v16 > 0x84 ) /*0x1010f0d1*/
{
*(_BYTE *)(32 * v10 + a2 + 5503) = *(_BYTE *)(32 * v10 + a2 + 5503); /*0x1010f0fb*/
return 3; /*0x1010f103*/
}
else
{
*(_BYTE *)(32 * v10 + a2 + 5503) = -124 - v16; /*0x1010f0df*/
return 3; /*0x1010f0e7*/
}
}
else
{
*(_BYTE *)(32 * v10 + a2 + 5503) = v16 + 4; /*0x1010f0b7*/
return 3; /*0x1010f0bf*/
}
case 3: /*0x1010f076*/
if ( v16 >= 0x80 ) /*0x1010f10d*/
return v5; /*0x1010f10d*/
if ( a3[2] == 0 ) /*0x1010f115*/
goto LABEL_38; /*0x1010f115*/
if ( v16 <= 0x10 ) /*0x1010f12b*/
goto LABEL_40; /*0x1010f12b*/
if ( v16 <= 0x30 ) /*0x1010f144*/
goto LABEL_42; /*0x1010f144*/
v14 = v16 > 0x50; /*0x1010f15f*/
break; /*0x1010f161*/
case 7: /*0x1010f076*/
if ( v16 >= 0x80 ) /*0x1010f16c*/
return v5; /*0x1010f16c*/
*(_BYTE *)(32 * v10 + a2 + 5495) = v16; /*0x1010f171*/
return 3; /*0x1010f17c*/
case 0xA: /*0x1010f076*/
if ( v16 >= 0x80 ) /*0x1010f183*/
return v5; /*0x1010f183*/
*(_BYTE *)(32 * v10 + a2 + 5496) = v16; /*0x1010f188*/
return 3; /*0x1010f193*/
case 0xB: /*0x1010f076*/
if ( v16 < 0x80 ) /*0x1010f19a*/
*(_BYTE *)(32 * v10 + a2 + 5497) = v16; /*0x1010f19f*/
return v5; /*0x1010f19f*/
default:
return v5;
}
goto LABEL_24; /*0x1010f161*/
}
v11 = ((unsigned __int8)a3[1] >> 4) & 3; /*0x1010efd8*/
v12 = a3[1] & 0xF; /*0x1010efdb*/
v5 = 2; /*0x1010efe1*/
if ( v11 == 0 ) /*0x1010efe6*/
{
v15 = (unsigned __int8)byte_104CA0F0[v12]; /*0x1010f03a*/
if ( v15 != 128 ) /*0x1010f047*/
{
*(_BYTE *)(32 * v10 + a2 + 5497) = v15; /*0x1010f050*/
return 2; /*0x1010f05b*/
}
return v5; /*0x1010f047*/
}
if ( v11 == 2 ) /*0x1010efea*/
{
v13 = (unsigned __int8)byte_104CA100[v12]; /*0x1010eff0*/
if ( v13 < 0x80 ) /*0x1010effd*/
{
if ( byte_104CA100[v12] == 0 ) /*0x1010f005*/
{
LABEL_38:
*(_BYTE *)(32 * v10 + a2 + 5494) = 0; /*0x1010f117*/
return v5; /*0x1010f127*/
}
if ( v13 <= 0x10 ) /*0x1010f00e*/
{
LABEL_40:
*(_BYTE *)(32 * v10 + a2 + 5494) = 1; /*0x1010f12d*/
return v5; /*0x1010f140*/
}
if ( v13 <= 0x30 ) /*0x1010f017*/
{
LABEL_42:
*(_BYTE *)(32 * v10 + a2 + 5494) = 2; /*0x1010f146*/
return v5; /*0x1010f159*/
}
v14 = v13 > 0x50; /*0x1010f022*/
LABEL_24:
*(_BYTE *)(32 * v10 + a2 + 5494) = v14 + 3; /*0x1010f024*/
return v5; /*0x1010f039*/
}
}
return v5; /*0x1010ef31*/
}
