// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102488F0
// address: 0x102488f0
// end: 0x10248aa8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_102488F0@<eax>(int a1@<eax>, _DWORD *a2@<ecx>, _DWORD *a3)
{
int v5; // eax
_DWORD *v6; // edi
int v7; // edx
unsigned int v8; // eax
unsigned int v9; // ecx
_DWORD *v10; // eax
int v11; // edx
int v12; // eax
int v13; // ecx
int v14; // ebx
int v15; // ebx
unsigned int v16; // ebp
_DWORD *v17; // eax
int v18; // ecx
int v19; // ecx
int v21; // [esp+10h] [ebp-4h]

if ( a1 == 128 ) /*0x10248903*/
v5 = -1; /*0x10248905*/
else
v5 = a2[7 * a1 + 174]; /*0x1024890f*/
a2[9] = v5; /*0x1024891b*/
v6 = &a2[7 * a1]; /*0x10248925*/
v7 = a1; /*0x1024892e*/
v21 = a1; /*0x10248930*/
switch ( v6[174] ) /*0x10248941*/
{
case 0xD: /*0x10248941*/
a2[9] = -4; /*0x102489c4*/
break; /*0x102489c4*/
case 0x10: /*0x10248941*/
case 0x12: /*0x10248941*/
a2[9] = -2; /*0x102489bb*/
break; /*0x102489c2*/
case 0x1C: /*0x10248941*/
v8 = sub_1010B9B0(a1: (int)a2, a2: a1); /*0x1024894c*/
v9 = v8; /*0x10248951*/
v21 = v8; /*0x10248959*/
if ( v8 == 129 ) /*0x1024895d*/
{
v7 = 129; /*0x102489ab*/
v6[174] = 27; /*0x102489af*/
}
else
{
v10 = &a2[7 * v8]; /*0x10248964*/
v10[173] = v6[178]; /*0x1024896d*/
v10[174] = 30; /*0x1024897f*/
a2[7 * v9 + 175] = a2[7 * a1 + 175]; /*0x1024898c*/
v7 = v21; /*0x10248995*/
v10[176] = v6[176]; /*0x10248999*/
v10[177] = 0; /*0x1024899f*/
}
break; /*0x102489a9*/
default:
break;
}
if ( v6[179] == 0 ) /*0x102489d3*/
{
a3[1] = (a2[3] * v6[173] + (unsigned int)(a2[3] * a2[7]) % a2[4]) / a2[3]; /*0x102489fa*/
v11 = a2[7 * a1 + 175]; /*0x102489fd*/
v12 = v6[177]; /*0x10248a00*/
v13 = v6[176]; /*0x10248a06*/
v14 = v6[174]; /*0x10248a0c*/
a3[2] = v11; /*0x10248a12*/
v7 = v21; /*0x10248a15*/
*a3 = v14; /*0x10248a19*/
a3[3] = v13; /*0x10248a1c*/
a3[4] = v12; /*0x10248a1f*/
}
v15 = v6[173]; /*0x10248a22*/
v6[173] = -1; /*0x10248a28*/
v16 = 0; /*0x10248a32*/
v17 = a2 + 180; /*0x10248a34*/
do /*0x10248a9b*/
{
v18 = *(v17 - 7); /*0x10248a3a*/
if ( v18 != -1 && (v6[174] != 28 || v16 != v7) ) /*0x10248a51*/
*(v17 - 7) = v18 - v15; /*0x10248a55*/
if ( *v17 != -1 && (v6[174] != 28 || v16 + 1 != v7) ) /*0x10248a6c*/
*v17 -= v15; /*0x10248a70*/
v19 = v17[7]; /*0x10248a72*/
if ( v19 != -1 && (v6[174] != 28 || v16 + 2 != v7) ) /*0x10248a88*/
v17[7] = v19 - v15; /*0x10248a8c*/
v16 += 3; /*0x10248a8f*/
v17 += 21; /*0x10248a92*/
}
while ( v16 < 0x81 ); /*0x10248a9b*/
return 1; /*0x10248a9d*/
}
