// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A3A50
// address: 0x101a3a50
// end: 0x101a3b8f
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_101A3A50@<eax>(int a1@<eax>, _DWORD *a2@<ebx>, unsigned int a3)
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

switch ( *a2 ) /*0x101a3a5e*/
{
case 0: /*0x101a3a5e*/
v3 = 1414091826; /*0x101a3a65*/
goto LABEL_9; /*0x101a3a6a*/
case 1: /*0x101a3a5e*/
v3 = 1414546737; /*0x101a3a6c*/
goto LABEL_9; /*0x101a3a71*/
case 2: /*0x101a3a5e*/
v3 = 1413565506; /*0x101a3a73*/
goto LABEL_9; /*0x101a3a78*/
case 3: /*0x101a3a5e*/
v3 = 1415136594; /*0x101a3a7a*/
goto LABEL_9; /*0x101a3a7f*/
case 4: /*0x101a3a5e*/
v3 = 1129270605; /*0x101a3a81*/
goto LABEL_9; /*0x101a3a86*/
case 5: /*0x101a3a5e*/
v3 = 1413697358; /*0x101a3a88*/
goto LABEL_9; /*0x101a3a8d*/
case 6: /*0x101a3a5e*/
v3 = 1414677323; /*0x101a3a8f*/
LABEL_9:
v4 = (_BYTE *)(a1 + 10); /*0x101a3a94*/
if ( (*(_BYTE *)(a1 + 5) & 0x40) != 0 ) /*0x101a3a9c*/
{
HIBYTE(v5) = *v4; /*0x101a3aa4*/
LOBYTE(v5) = v4[1]; /*0x101a3aa6*/
v6 = ((unsigned __int8)v4[3] | (((unsigned __int8)v4[2] | (v5 << 8)) << 8)) + 4; /*0x101a3ab7*/
v4 += v6; /*0x101a3aba*/
v7 = v6 + 10; /*0x101a3abc*/
}
else
{
v7 = 10; /*0x101a3ac1*/
}
if ( a3 <= v7 + 10 ) /*0x101a3ad1*/
return -6; /*0x101a3ad1*/
break; /*0x101a3ad1*/
default:
return -6; /*0x101a3b88*/
}
while ( 1 ) /*0x101a3ad9*/
{
HIBYTE(v8) = *v4; /*0x101a3ad9*/
LOBYTE(v8) = v4[1]; /*0x101a3adb*/
v9 = (unsigned __int8)v4[3] | (((unsigned __int8)v4[2] | (v8 << 8)) << 8); /*0x101a3af0*/
v10 = (unsigned __int8)v4[5]; /*0x101a3af2*/
BYTE1(v10) = v4[4]; /*0x101a3af6*/
v11 = (((unsigned __int8)v4[6] | (v10 << 8)) << 8) | (unsigned __int8)v4[7]; /*0x101a3b05*/
if ( v9 == 0 ) /*0x101a3b09*/
return -6; /*0x101a3b30*/
if ( v9 == v3 && v4[9] == 0 ) /*0x101a3b14*/
break; /*0x101a3b14*/
v12 = v11 + 10; /*0x101a3b16*/
v7 += v12; /*0x101a3b19*/
v4 += v12; /*0x101a3b1b*/
if ( a3 <= v7 + 10 ) /*0x101a3b26*/
return -6; /*0x101a3b26*/
}
a2[3] = v7 + 11; /*0x101a3b39*/
a2[1] = 1; /*0x101a3b3c*/
v14 = (unsigned __int8)v4[10]; /*0x101a3b3f*/
v15 = v4 + 11; /*0x101a3b43*/
v16 = v11 - 1; /*0x101a3b46*/
a2[2] = v14; /*0x101a3b4d*/
if ( v3 == 1129270605 ) /*0x101a3b50*/
{
sub_1006E1C0(a1: (int)a2, a2: v16, a3: v15); /*0x101a3b58*/
v17 = a2[4]; /*0x101a3b60*/
if ( a2[2] == 1 ) /*0x101a3b63*/
v18 = v17 + 2; /*0x101a3b65*/
else
v18 = v17 + 1; /*0x101a3b6a*/
v19 = v18 + a2[3]; /*0x101a3b6e*/
v15 += v18; /*0x101a3b70*/
a2[4] = v18; /*0x101a3b72*/
a2[3] = v19; /*0x101a3b75*/
v16 -= v18; /*0x101a3b78*/
}
return sub_1006E1C0(a1: (int)a2, a2: v16, a3: v15); /*0x101a3b2f*/
}
