// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006E3A0
// address: 0x1006e3a0
// end: 0x1006e4df
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_1006E3A0@<eax>(int a1@<eax>, _DWORD *a2@<ebx>, unsigned int a3)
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

switch ( *a2 ) /*0x1006e3ae*/
{
case 0: /*0x1006e3ae*/
v3 = 1414091826; /*0x1006e3b5*/
goto LABEL_9; /*0x1006e3ba*/
case 1: /*0x1006e3ae*/
v3 = 1414546737; /*0x1006e3bc*/
goto LABEL_9; /*0x1006e3c1*/
case 2: /*0x1006e3ae*/
v3 = 1413565506; /*0x1006e3c3*/
goto LABEL_9; /*0x1006e3c8*/
case 3: /*0x1006e3ae*/
v3 = 1415136594; /*0x1006e3ca*/
goto LABEL_9; /*0x1006e3cf*/
case 4: /*0x1006e3ae*/
v3 = 1129270605; /*0x1006e3d1*/
goto LABEL_9; /*0x1006e3d6*/
case 5: /*0x1006e3ae*/
v3 = 1413697358; /*0x1006e3d8*/
goto LABEL_9; /*0x1006e3dd*/
case 6: /*0x1006e3ae*/
v3 = 1414677323; /*0x1006e3df*/
LABEL_9:
v4 = (_BYTE *)(a1 + 10); /*0x1006e3e4*/
if ( (*(_BYTE *)(a1 + 5) & 0x40) != 0 ) /*0x1006e3ec*/
{
HIBYTE(v5) = *v4; /*0x1006e3f4*/
LOBYTE(v5) = v4[1]; /*0x1006e3f6*/
v6 = ((unsigned __int8)v4[3] | (((unsigned __int8)v4[2] | (v5 << 8)) << 8)) + 4; /*0x1006e407*/
v4 += v6; /*0x1006e40a*/
v7 = v6 + 10; /*0x1006e40c*/
}
else
{
v7 = 10; /*0x1006e411*/
}
if ( a3 <= v7 + 10 ) /*0x1006e421*/
return -6; /*0x1006e421*/
break; /*0x1006e421*/
default:
return -6; /*0x1006e4d8*/
}
while ( 1 ) /*0x1006e429*/
{
HIBYTE(v8) = *v4; /*0x1006e429*/
LOBYTE(v8) = v4[1]; /*0x1006e42b*/
v9 = (unsigned __int8)v4[3] | (((unsigned __int8)v4[2] | (v8 << 8)) << 8); /*0x1006e440*/
v10 = (unsigned __int8)v4[5]; /*0x1006e442*/
BYTE1(v10) = v4[4]; /*0x1006e446*/
v11 = (((unsigned __int8)v4[6] | (v10 << 8)) << 8) | (unsigned __int8)v4[7]; /*0x1006e455*/
if ( v9 == 0 ) /*0x1006e459*/
return -6; /*0x1006e480*/
if ( v9 == v3 && v4[9] == 0 ) /*0x1006e464*/
break; /*0x1006e464*/
v12 = v11 + 10; /*0x1006e466*/
v7 += v12; /*0x1006e469*/
v4 += v12; /*0x1006e46b*/
if ( a3 <= v7 + 10 ) /*0x1006e476*/
return -6; /*0x1006e476*/
}
a2[3] = v7 + 11; /*0x1006e489*/
a2[1] = 1; /*0x1006e48c*/
v14 = (unsigned __int8)v4[10]; /*0x1006e48f*/
v15 = v4 + 11; /*0x1006e493*/
v16 = v11 - 1; /*0x1006e496*/
a2[2] = v14; /*0x1006e49d*/
if ( v3 == 1129270605 ) /*0x1006e4a0*/
{
sub_1006E1C0(a1: (int)a2, a2: v16, a3: v15); /*0x1006e4a8*/
v17 = a2[4]; /*0x1006e4b0*/
if ( a2[2] == 1 ) /*0x1006e4b3*/
v18 = v17 + 2; /*0x1006e4b5*/
else
v18 = v17 + 1; /*0x1006e4ba*/
v19 = v18 + a2[3]; /*0x1006e4be*/
v15 += v18; /*0x1006e4c0*/
a2[4] = v18; /*0x1006e4c2*/
a2[3] = v19; /*0x1006e4c5*/
v16 -= v18; /*0x1006e4c8*/
}
return sub_1006E1C0(a1: (int)a2, a2: v16, a3: v15); /*0x1006e47f*/
}
