// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003C680
// address: 0x1003c680
// end: 0x1003c838
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1003C680@<eax>(int a1@<eax>, _DWORD *a2@<ecx>, _DWORD *a3)
{
int v5; // eax
_DWORD *v6; // edi
int v7; // edx
int v8; // eax
int v9; // ecx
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

if ( a1 == 128 ) /*0x1003c693*/
v5 = -1; /*0x1003c695*/
else
v5 = a2[7 * a1 + 174]; /*0x1003c69f*/
a2[9] = v5; /*0x1003c6ab*/
v6 = &a2[7 * a1]; /*0x1003c6b5*/
v7 = a1; /*0x1003c6be*/
v21 = a1; /*0x1003c6c0*/
switch ( v6[174] ) /*0x1003c6d1*/
{
case 0xD: /*0x1003c6d1*/
a2[9] = -4; /*0x1003c754*/
break; /*0x1003c754*/
case 0x10: /*0x1003c6d1*/
case 0x12: /*0x1003c6d1*/
a2[9] = -2; /*0x1003c74b*/
break; /*0x1003c752*/
case 0x1C: /*0x1003c6d1*/
v8 = sub_1010B9B0(); /*0x1003c6dc*/
v9 = v8; /*0x1003c6e1*/
v21 = v8; /*0x1003c6e9*/
if ( v8 == 129 ) /*0x1003c6ed*/
{
v7 = 129; /*0x1003c73b*/
v6[174] = 27; /*0x1003c73f*/
}
else
{
v10 = &a2[7 * v8]; /*0x1003c6f4*/
v10[173] = v6[178]; /*0x1003c6fd*/
v10[174] = 30; /*0x1003c70f*/
a2[7 * v9 + 175] = a2[7 * a1 + 175]; /*0x1003c71c*/
v7 = v21; /*0x1003c725*/
v10[176] = v6[176]; /*0x1003c729*/
v10[177] = 0; /*0x1003c72f*/
}
break; /*0x1003c739*/
default:
break;
}
if ( v6[179] == 0 ) /*0x1003c763*/
{
a3[1] = (a2[3] * v6[173] + (unsigned int)(a2[3] * a2[7]) % a2[4]) / a2[3]; /*0x1003c78a*/
v11 = a2[7 * a1 + 175]; /*0x1003c78d*/
v12 = v6[177]; /*0x1003c790*/
v13 = v6[176]; /*0x1003c796*/
v14 = v6[174]; /*0x1003c79c*/
a3[2] = v11; /*0x1003c7a2*/
v7 = v21; /*0x1003c7a5*/
*a3 = v14; /*0x1003c7a9*/
a3[3] = v13; /*0x1003c7ac*/
a3[4] = v12; /*0x1003c7af*/
}
v15 = v6[173]; /*0x1003c7b2*/
v6[173] = -1; /*0x1003c7b8*/
v16 = 0; /*0x1003c7c2*/
v17 = a2 + 180; /*0x1003c7c4*/
do /*0x1003c82b*/
{
v18 = *(v17 - 7); /*0x1003c7ca*/
if ( v18 != -1 && (v6[174] != 28 || v16 != v7) ) /*0x1003c7e1*/
*(v17 - 7) = v18 - v15; /*0x1003c7e5*/
if ( *v17 != -1 && (v6[174] != 28 || v16 + 1 != v7) ) /*0x1003c7fc*/
*v17 -= v15; /*0x1003c800*/
v19 = v17[7]; /*0x1003c802*/
if ( v19 != -1 && (v6[174] != 28 || v16 + 2 != v7) ) /*0x1003c818*/
v17[7] = v19 - v15; /*0x1003c81c*/
v16 += 3; /*0x1003c81f*/
v17 += 21; /*0x1003c822*/
}
while ( v16 < 0x81 ); /*0x1003c82b*/
return 1; /*0x1003c82d*/
}
