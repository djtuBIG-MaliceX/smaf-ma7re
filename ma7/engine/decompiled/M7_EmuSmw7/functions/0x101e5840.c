// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E5840
// address: 0x101e5840
// end: 0x101e5aeb
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_101E5840@<eax>(int a1@<eax>, int a2@<ecx>, _BYTE *a3@<esi>)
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

if ( a1 != 0 ) /*0x101e5846*/
a1 = 4 * a1 - 4; /*0x101e5848*/
if ( *a3 != 0 ) /*0x101e5853*/
{
if ( *a3 != 0xFF ) /*0x101e585c*/
return (a3[1] & 0x80 | 0x100u) >> 7; /*0x101e5875*/
if ( a3[1] != 0xF0 ) /*0x101e587a*/
return 2; /*0x101e5885*/
v5 = (unsigned __int8)a3[2] + 3; /*0x101e588d*/
if ( a3[3] == 67 ) /*0x101e5892*/
{
v6 = a3[4]; /*0x101e5898*/
if ( (v6 == 2 || v6 == 3) && a3[5] == 0x90 ) /*0x101e58ab*/
{
v7 = a3[6] & 0xF0; /*0x101e58b7*/
v8 = a3[6] & 0xF; /*0x101e58bd*/
if ( v7 == 176 ) /*0x101e58c6*/
{
*(_BYTE *)(32 * v8 + a2 + 5505) = a3[7]; /*0x101e58ce*/
return v5; /*0x101e58d9*/
}
if ( v7 == 192 ) /*0x101e58e0*/
{
*(_BYTE *)(32 * v8 + a2 + 5506) = a3[7]; /*0x101e58ec*/
return v5; /*0x101e58f7*/
}
}
}
return v5; /*0x101e58e0*/
}
v9 = a3[1]; /*0x101e58f8*/
v10 = (v9 >> 6) + a1; /*0x101e5904*/
if ( (v9 & 0x30) == 0x30 ) /*0x101e5909*/
{
v16 = (unsigned __int8)a3[2]; /*0x101e599c*/
v5 = 3; /*0x101e59a5*/
switch ( a3[1] & 0xF ) /*0x101e59b6*/
{
case 0: /*0x101e59b6*/
v17 = (_BYTE *)(32 * v10 + a2 + 5488); /*0x101e59c3*/
v17[3] = v16; /*0x101e59cd*/
sub_1003F760(a1: v17, a2: nullptr, a3: a2, a4: v10); /*0x101e59d0*/
return 3; /*0x101e59dc*/
case 1: /*0x101e59b6*/
*(_BYTE *)(32 * v10 + a2 + 5488) = v16; /*0x101e59e0*/
return 3; /*0x101e59eb*/
case 2: /*0x101e59b6*/
if ( v16 > 4 ) /*0x101e59ef*/
{
if ( v16 <= 0x80 || v16 > 0x84 ) /*0x101e5a11*/
{
*(_BYTE *)(32 * v10 + a2 + 5503) = *(_BYTE *)(32 * v10 + a2 + 5503); /*0x101e5a3b*/
return 3; /*0x101e5a43*/
}
else
{
*(_BYTE *)(32 * v10 + a2 + 5503) = -124 - v16; /*0x101e5a1f*/
return 3; /*0x101e5a27*/
}
}
else
{
*(_BYTE *)(32 * v10 + a2 + 5503) = v16 + 4; /*0x101e59f7*/
return 3; /*0x101e59ff*/
}
case 3: /*0x101e59b6*/
if ( v16 >= 0x80 ) /*0x101e5a4d*/
return v5; /*0x101e5a4d*/
if ( a3[2] == 0 ) /*0x101e5a55*/
goto LABEL_38; /*0x101e5a55*/
if ( v16 <= 0x10 ) /*0x101e5a6b*/
goto LABEL_40; /*0x101e5a6b*/
if ( v16 <= 0x30 ) /*0x101e5a84*/
goto LABEL_42; /*0x101e5a84*/
v14 = v16 > 0x50; /*0x101e5a9f*/
break; /*0x101e5aa1*/
case 7: /*0x101e59b6*/
if ( v16 >= 0x80 ) /*0x101e5aac*/
return v5; /*0x101e5aac*/
*(_BYTE *)(32 * v10 + a2 + 5495) = v16; /*0x101e5ab1*/
return 3; /*0x101e5abc*/
case 0xA: /*0x101e59b6*/
if ( v16 >= 0x80 ) /*0x101e5ac3*/
return v5; /*0x101e5ac3*/
*(_BYTE *)(32 * v10 + a2 + 5496) = v16; /*0x101e5ac8*/
return 3; /*0x101e5ad3*/
case 0xB: /*0x101e59b6*/
if ( v16 < 0x80 ) /*0x101e5ada*/
*(_BYTE *)(32 * v10 + a2 + 5497) = v16; /*0x101e5adf*/
return v5; /*0x101e5adf*/
default:
return v5;
}
goto LABEL_24; /*0x101e5aa1*/
}
v11 = ((unsigned __int8)a3[1] >> 4) & 3; /*0x101e5918*/
v12 = a3[1] & 0xF; /*0x101e591b*/
v5 = 2; /*0x101e5921*/
if ( v11 == 0 ) /*0x101e5926*/
{
v15 = (unsigned __int8)byte_10664CF0[v12]; /*0x101e597a*/
if ( v15 != 128 ) /*0x101e5987*/
{
*(_BYTE *)(32 * v10 + a2 + 5497) = v15; /*0x101e5990*/
return 2; /*0x101e599b*/
}
return v5; /*0x101e5987*/
}
if ( v11 == 2 ) /*0x101e592a*/
{
v13 = (unsigned __int8)byte_10664D00[v12]; /*0x101e5930*/
if ( v13 < 0x80 ) /*0x101e593d*/
{
if ( byte_10664D00[v12] == 0 ) /*0x101e5945*/
{
LABEL_38:
*(_BYTE *)(32 * v10 + a2 + 5494) = 0; /*0x101e5a57*/
return v5; /*0x101e5a67*/
}
if ( v13 <= 0x10 ) /*0x101e594e*/
{
LABEL_40:
*(_BYTE *)(32 * v10 + a2 + 5494) = 1; /*0x101e5a6d*/
return v5; /*0x101e5a80*/
}
if ( v13 <= 0x30 ) /*0x101e5957*/
{
LABEL_42:
*(_BYTE *)(32 * v10 + a2 + 5494) = 2; /*0x101e5a86*/
return v5; /*0x101e5a99*/
}
v14 = v13 > 0x50; /*0x101e5962*/
LABEL_24:
*(_BYTE *)(32 * v10 + a2 + 5494) = v14 + 3; /*0x101e5964*/
return v5; /*0x101e5979*/
}
}
return v5; /*0x101e5871*/
}
