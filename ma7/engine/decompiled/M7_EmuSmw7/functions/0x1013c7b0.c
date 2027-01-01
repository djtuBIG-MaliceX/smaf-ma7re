// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1013C7B0
// address: 0x1013c7b0
// end: 0x1013c8ef
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_1013C7B0@<eax>(int a1@<eax>, _DWORD *a2@<ebx>, unsigned int a3)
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

switch ( *a2 ) /*0x1013c7be*/
{
case 0: /*0x1013c7be*/
v3 = 1414091826; /*0x1013c7c5*/
goto LABEL_9; /*0x1013c7ca*/
case 1: /*0x1013c7be*/
v3 = 1414546737; /*0x1013c7cc*/
goto LABEL_9; /*0x1013c7d1*/
case 2: /*0x1013c7be*/
v3 = 1413565506; /*0x1013c7d3*/
goto LABEL_9; /*0x1013c7d8*/
case 3: /*0x1013c7be*/
v3 = 1415136594; /*0x1013c7da*/
goto LABEL_9; /*0x1013c7df*/
case 4: /*0x1013c7be*/
v3 = 1129270605; /*0x1013c7e1*/
goto LABEL_9; /*0x1013c7e6*/
case 5: /*0x1013c7be*/
v3 = 1413697358; /*0x1013c7e8*/
goto LABEL_9; /*0x1013c7ed*/
case 6: /*0x1013c7be*/
v3 = 1414677323; /*0x1013c7ef*/
LABEL_9:
v4 = (_BYTE *)(a1 + 10); /*0x1013c7f4*/
if ( (*(_BYTE *)(a1 + 5) & 0x40) != 0 ) /*0x1013c7fc*/
{
HIBYTE(v5) = *v4; /*0x1013c804*/
LOBYTE(v5) = v4[1]; /*0x1013c806*/
v6 = ((unsigned __int8)v4[3] | (((unsigned __int8)v4[2] | (v5 << 8)) << 8)) + 4; /*0x1013c817*/
v4 += v6; /*0x1013c81a*/
v7 = v6 + 10; /*0x1013c81c*/
}
else
{
v7 = 10; /*0x1013c821*/
}
if ( a3 <= v7 + 10 ) /*0x1013c831*/
return -6; /*0x1013c831*/
break; /*0x1013c831*/
default:
return -6; /*0x1013c8e8*/
}
while ( 1 ) /*0x1013c839*/
{
HIBYTE(v8) = *v4; /*0x1013c839*/
LOBYTE(v8) = v4[1]; /*0x1013c83b*/
v9 = (unsigned __int8)v4[3] | (((unsigned __int8)v4[2] | (v8 << 8)) << 8); /*0x1013c850*/
v10 = (unsigned __int8)v4[5]; /*0x1013c852*/
BYTE1(v10) = v4[4]; /*0x1013c856*/
v11 = (((unsigned __int8)v4[6] | (v10 << 8)) << 8) | (unsigned __int8)v4[7]; /*0x1013c865*/
if ( v9 == 0 ) /*0x1013c869*/
return -6; /*0x1013c890*/
if ( v9 == v3 && v4[9] == 0 ) /*0x1013c874*/
break; /*0x1013c874*/
v12 = v11 + 10; /*0x1013c876*/
v7 += v12; /*0x1013c879*/
v4 += v12; /*0x1013c87b*/
if ( a3 <= v7 + 10 ) /*0x1013c886*/
return -6; /*0x1013c886*/
}
a2[3] = v7 + 11; /*0x1013c899*/
a2[1] = 1; /*0x1013c89c*/
v14 = (unsigned __int8)v4[10]; /*0x1013c89f*/
v15 = v4 + 11; /*0x1013c8a3*/
v16 = v11 - 1; /*0x1013c8a6*/
a2[2] = v14; /*0x1013c8ad*/
if ( v3 == 1129270605 ) /*0x1013c8b0*/
{
sub_1006E1C0(a1: (int)a2, a2: v16, a3: v15); /*0x1013c8b8*/
v17 = a2[4]; /*0x1013c8c0*/
if ( a2[2] == 1 ) /*0x1013c8c3*/
v18 = v17 + 2; /*0x1013c8c5*/
else
v18 = v17 + 1; /*0x1013c8ca*/
v19 = v18 + a2[3]; /*0x1013c8ce*/
v15 += v18; /*0x1013c8d0*/
a2[4] = v18; /*0x1013c8d2*/
a2[3] = v19; /*0x1013c8d5*/
v16 -= v18; /*0x1013c8d8*/
}
return sub_1006E1C0(a1: (int)a2, a2: v16, a3: v15); /*0x1013c88f*/
}
