// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A7A20
// address: 0x100a7a20
// end: 0x100a7ccb
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_100A7A20@<eax>(int a1@<eax>, int a2@<ecx>, _BYTE *a3@<esi>)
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

if ( a1 != 0 ) /*0x100a7a26*/
a1 = 4 * a1 - 4; /*0x100a7a28*/
if ( *a3 != 0 ) /*0x100a7a33*/
{
if ( *a3 != 0xFF ) /*0x100a7a3c*/
return (a3[1] & 0x80 | 0x100u) >> 7; /*0x100a7a55*/
if ( a3[1] != 0xF0 ) /*0x100a7a5a*/
return 2; /*0x100a7a65*/
v5 = (unsigned __int8)a3[2] + 3; /*0x100a7a6d*/
if ( a3[3] == 67 ) /*0x100a7a72*/
{
v6 = a3[4]; /*0x100a7a78*/
if ( (v6 == 2 || v6 == 3) && a3[5] == 0x90 ) /*0x100a7a8b*/
{
v7 = a3[6] & 0xF0; /*0x100a7a97*/
v8 = a3[6] & 0xF; /*0x100a7a9d*/
if ( v7 == 176 ) /*0x100a7aa6*/
{
*(_BYTE *)(32 * v8 + a2 + 5505) = a3[7]; /*0x100a7aae*/
return v5; /*0x100a7ab9*/
}
if ( v7 == 192 ) /*0x100a7ac0*/
{
*(_BYTE *)(32 * v8 + a2 + 5506) = a3[7]; /*0x100a7acc*/
return v5; /*0x100a7ad7*/
}
}
}
return v5; /*0x100a7ac0*/
}
v9 = a3[1]; /*0x100a7ad8*/
v10 = (v9 >> 6) + a1; /*0x100a7ae4*/
if ( (v9 & 0x30) == 0x30 ) /*0x100a7ae9*/
{
v16 = (unsigned __int8)a3[2]; /*0x100a7b7c*/
v5 = 3; /*0x100a7b85*/
switch ( a3[1] & 0xF ) /*0x100a7b96*/
{
case 0: /*0x100a7b96*/
v17 = (_BYTE *)(32 * v10 + a2 + 5488); /*0x100a7ba3*/
v17[3] = v16; /*0x100a7bad*/
sub_1003F760(a1: v17, a2: nullptr, a3: a2, a4: v10); /*0x100a7bb0*/
return 3; /*0x100a7bbc*/
case 1: /*0x100a7b96*/
*(_BYTE *)(32 * v10 + a2 + 5488) = v16; /*0x100a7bc0*/
return 3; /*0x100a7bcb*/
case 2: /*0x100a7b96*/
if ( v16 > 4 ) /*0x100a7bcf*/
{
if ( v16 <= 0x80 || v16 > 0x84 ) /*0x100a7bf1*/
{
*(_BYTE *)(32 * v10 + a2 + 5503) = *(_BYTE *)(32 * v10 + a2 + 5503); /*0x100a7c1b*/
return 3; /*0x100a7c23*/
}
else
{
*(_BYTE *)(32 * v10 + a2 + 5503) = -124 - v16; /*0x100a7bff*/
return 3; /*0x100a7c07*/
}
}
else
{
*(_BYTE *)(32 * v10 + a2 + 5503) = v16 + 4; /*0x100a7bd7*/
return 3; /*0x100a7bdf*/
}
case 3: /*0x100a7b96*/
if ( v16 >= 0x80 ) /*0x100a7c2d*/
return v5; /*0x100a7c2d*/
if ( a3[2] == 0 ) /*0x100a7c35*/
goto LABEL_38; /*0x100a7c35*/
if ( v16 <= 0x10 ) /*0x100a7c4b*/
goto LABEL_40; /*0x100a7c4b*/
if ( v16 <= 0x30 ) /*0x100a7c64*/
goto LABEL_42; /*0x100a7c64*/
v14 = v16 > 0x50; /*0x100a7c7f*/
break; /*0x100a7c81*/
case 7: /*0x100a7b96*/
if ( v16 >= 0x80 ) /*0x100a7c8c*/
return v5; /*0x100a7c8c*/
*(_BYTE *)(32 * v10 + a2 + 5495) = v16; /*0x100a7c91*/
return 3; /*0x100a7c9c*/
case 0xA: /*0x100a7b96*/
if ( v16 >= 0x80 ) /*0x100a7ca3*/
return v5; /*0x100a7ca3*/
*(_BYTE *)(32 * v10 + a2 + 5496) = v16; /*0x100a7ca8*/
return 3; /*0x100a7cb3*/
case 0xB: /*0x100a7b96*/
if ( v16 < 0x80 ) /*0x100a7cba*/
*(_BYTE *)(32 * v10 + a2 + 5497) = v16; /*0x100a7cbf*/
return v5; /*0x100a7cbf*/
default:
return v5;
}
goto LABEL_24; /*0x100a7c81*/
}
v11 = ((unsigned __int8)a3[1] >> 4) & 3; /*0x100a7af8*/
v12 = a3[1] & 0xF; /*0x100a7afb*/
v5 = 2; /*0x100a7b01*/
if ( v11 == 0 ) /*0x100a7b06*/
{
v15 = (unsigned __int8)byte_103FD528[v12]; /*0x100a7b5a*/
if ( v15 != 128 ) /*0x100a7b67*/
{
*(_BYTE *)(32 * v10 + a2 + 5497) = v15; /*0x100a7b70*/
return 2; /*0x100a7b7b*/
}
return v5; /*0x100a7b67*/
}
if ( v11 == 2 ) /*0x100a7b0a*/
{
v13 = (unsigned __int8)byte_103FD538[v12]; /*0x100a7b10*/
if ( v13 < 0x80 ) /*0x100a7b1d*/
{
if ( byte_103FD538[v12] == 0 ) /*0x100a7b25*/
{
LABEL_38:
*(_BYTE *)(32 * v10 + a2 + 5494) = 0; /*0x100a7c37*/
return v5; /*0x100a7c47*/
}
if ( v13 <= 0x10 ) /*0x100a7b2e*/
{
LABEL_40:
*(_BYTE *)(32 * v10 + a2 + 5494) = 1; /*0x100a7c4d*/
return v5; /*0x100a7c60*/
}
if ( v13 <= 0x30 ) /*0x100a7b37*/
{
LABEL_42:
*(_BYTE *)(32 * v10 + a2 + 5494) = 2; /*0x100a7c66*/
return v5; /*0x100a7c79*/
}
v14 = v13 > 0x50; /*0x100a7b42*/
LABEL_24:
*(_BYTE *)(32 * v10 + a2 + 5494) = v14 + 3; /*0x100a7b44*/
return v5; /*0x100a7b59*/
}
}
return v5; /*0x100a7a51*/
}
