// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102142C0
// address: 0x102142c0
// end: 0x102143ff
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_102142C0@<eax>(int a1@<eax>, _DWORD *a2@<ebx>, unsigned int a3)
{
int v3; // ecx
_BYTE *v4; // esi
unsigned __int16 v5; // ax
int v6; // eax
int v7; // eax
unsigned __int16 v8; // dx
int v9; // ebp
int v10; // edx
int v11; // edi
int v12; // edi
int v14; // eax
char *v15; // esi
unsigned int v16; // edi
int v17; // eax
int v18; // eax
int v19; // ebp

switch ( *a2 ) /*0x102142ce*/
{
case 0: /*0x102142ce*/
v3 = 1414091826; /*0x102142d5*/
goto LABEL_9; /*0x102142da*/
case 1: /*0x102142ce*/
v3 = 1414546737; /*0x102142dc*/
goto LABEL_9; /*0x102142e1*/
case 2: /*0x102142ce*/
v3 = 1413565506; /*0x102142e3*/
goto LABEL_9; /*0x102142e8*/
case 3: /*0x102142ce*/
v3 = 1415136594; /*0x102142ea*/
goto LABEL_9; /*0x102142ef*/
case 4: /*0x102142ce*/
v3 = 1129270605; /*0x102142f1*/
goto LABEL_9; /*0x102142f6*/
case 5: /*0x102142ce*/
v3 = 1413697358; /*0x102142f8*/
goto LABEL_9; /*0x102142fd*/
case 6: /*0x102142ce*/
v3 = 1414677323; /*0x102142ff*/
LABEL_9:
v4 = (_BYTE *)(a1 + 10); /*0x10214304*/
if ( (*(_BYTE *)(a1 + 5) & 0x40) != 0 ) /*0x1021430c*/
{
HIBYTE(v5) = *v4; /*0x10214314*/
LOBYTE(v5) = v4[1]; /*0x10214316*/
v6 = ((unsigned __int8)v4[3] | (((unsigned __int8)v4[2] | (v5 << 8)) << 8)) + 4; /*0x10214327*/
v4 += v6; /*0x1021432a*/
v7 = v6 + 10; /*0x1021432c*/
}
else
{
v7 = 10; /*0x10214331*/
}
if ( a3 <= v7 + 10 ) /*0x10214341*/
return -6; /*0x10214341*/
break; /*0x10214341*/
default:
return -6; /*0x102143f8*/
}
while ( 1 ) /*0x10214349*/
{
HIBYTE(v8) = *v4; /*0x10214349*/
LOBYTE(v8) = v4[1]; /*0x1021434b*/
v9 = (unsigned __int8)v4[3] | (((unsigned __int8)v4[2] | (v8 << 8)) << 8); /*0x10214360*/
v10 = (unsigned __int8)v4[5]; /*0x10214362*/
BYTE1(v10) = v4[4]; /*0x10214366*/
v11 = (((unsigned __int8)v4[6] | (v10 << 8)) << 8) | (unsigned __int8)v4[7]; /*0x10214375*/
if ( v9 == 0 ) /*0x10214379*/
return -6; /*0x102143a0*/
if ( v9 == v3 && v4[9] == 0 ) /*0x10214384*/
break; /*0x10214384*/
v12 = v11 + 10; /*0x10214386*/
v7 += v12; /*0x10214389*/
v4 += v12; /*0x1021438b*/
if ( a3 <= v7 + 10 ) /*0x10214396*/
return -6; /*0x10214396*/
}
a2[3] = v7 + 11; /*0x102143a9*/
a2[1] = 1; /*0x102143ac*/
v14 = (unsigned __int8)v4[10]; /*0x102143af*/
v15 = v4 + 11; /*0x102143b3*/
v16 = v11 - 1; /*0x102143b6*/
a2[2] = v14; /*0x102143bd*/
if ( v3 == 1129270605 ) /*0x102143c0*/
{
sub_1006E1C0(a1: (int)a2, a2: v16, a3: v15); /*0x102143c8*/
v17 = a2[4]; /*0x102143d0*/
if ( a2[2] == 1 ) /*0x102143d3*/
v18 = v17 + 2; /*0x102143d5*/
else
v18 = v17 + 1; /*0x102143da*/
v19 = v18 + a2[3]; /*0x102143de*/
v15 += v18; /*0x102143e0*/
a2[4] = v18; /*0x102143e2*/
a2[3] = v19; /*0x102143e5*/
v16 -= v18; /*0x102143e8*/
}
return sub_1006E1C0(a1: (int)a2, a2: v16, a3: v15); /*0x1021439f*/
}
