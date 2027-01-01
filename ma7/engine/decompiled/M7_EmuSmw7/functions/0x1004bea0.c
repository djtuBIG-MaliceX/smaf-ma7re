// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004BEA0
// address: 0x1004bea0
// end: 0x1004c24c
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_1004BEA0@<eax>(unsigned int a1@<eax>, _DWORD *a2@<edx>, int a3@<ecx>)
{
unsigned int v4; // ebp
char v5; // dl
unsigned int v8; // eax
unsigned int v9; // edi
_BYTE *v10; // ecx
int v11; // ebx
unsigned __int16 v12; // ax
int v13; // ebp
unsigned int v14; // edi
unsigned __int16 *v15; // ecx
int v16; // eax
unsigned int v17; // ebx
unsigned __int16 v18; // dx
unsigned int v19; // eax
int v20; // edx
int v21; // edi
int v22; // edx
int v23; // eax
bool v24; // zf
int v25; // ebp
unsigned int v26; // edi
unsigned int v27; // ecx
int v28; // edx
int v29; // ecx
unsigned int v30; // eax
unsigned int v31; // esi
char v32; // [esp+Fh] [ebp-9h]
unsigned int v33; // [esp+10h] [ebp-8h]
unsigned int v34; // [esp+14h] [ebp-4h]

v4 = 0; /*0x1004bea7*/
v5 = 0; /*0x1004bea9*/
v33 = 0; /*0x1004beb0*/
v32 = 0; /*0x1004beb4*/
if ( a3 == 0 ) /*0x1004beb8*/
return -2; /*0x1004bec5*/
if ( a1 < 0xC ) /*0x1004bec9*/
return -16; /*0x1004bed6*/
if ( *(_BYTE *)a3 != 82 /*0x1004bf23*/
|| *(_BYTE *)(a3 + 1) != 73
|| *(_BYTE *)(a3 + 2) != 70
|| *(_BYTE *)(a3 + 3) != 70
|| *(_BYTE *)(a3 + 8) != 87
|| *(_BYTE *)(a3 + 9) != 65
|| *(_BYTE *)(a3 + 10) != 86
|| *(_BYTE *)(a3 + 11) != 69 )
{
return -16; /*0x1004bf23*/
}
v8 = *(unsigned __int8 *)(a3 + 4) | ((*(unsigned __int8 *)(a3 + 5) | (*(unsigned __int16 *)(a3 + 6) << 8)) << 8); /*0x1004bf41*/
if ( v8 < 0xC || a1 < v8 + 8 ) /*0x1004bf51*/
return -19; /*0x1004c1a0*/
v9 = v8 - 4; /*0x1004bf57*/
v10 = (_BYTE *)(a3 + 12); /*0x1004bf5a*/
if ( v8 - 4 > 8 ) /*0x1004bf60*/
{
while ( 1 ) /*0x1004bf66*/
{
v11 = (unsigned __int8)v10[2]; /*0x1004bf66*/
HIBYTE(v12) = *v10; /*0x1004bf6c*/
v13 = (unsigned __int8)v10[5]; /*0x1004bf6e*/
v14 = v9 - 8; /*0x1004bf72*/
v15 = (unsigned __int16 *)(v10 + 8); /*0x1004bf75*/
v34 = v14; /*0x1004bf78*/
LOBYTE(v12) = *((_BYTE *)v15 - 7); /*0x1004bf7c*/
v16 = *((unsigned __int8 *)v15 - 5) | ((v11 | (v12 << 8)) << 8); /*0x1004bf8b*/
v17 = *((unsigned __int8 *)v15 - 4) | ((v13 | (*(v15 - 1) << 8)) << 8); /*0x1004bfa1*/
if ( v14 < v17 ) /*0x1004bfa5*/
return -19; /*0x1004bfa5*/
if ( v16 == 1718449184 ) /*0x1004bfb0*/
{
if ( (v5 & 1) == 0 ) /*0x1004bfb9*/
{
if ( v17 < 0x10 ) /*0x1004bfc2*/
return -19; /*0x1004bfc2*/
a2[3] = *v15; /*0x1004bfd1*/
a2[4] = v15[1]; /*0x1004bfdc*/
a2[5] = *((unsigned __int8 *)v15 + 4) | ((*((unsigned __int8 *)v15 + 5) | (v15[3] << 8)) << 8); /*0x1004bff7*/
a2[6] = *((unsigned __int8 *)v15 + 8) | ((*((unsigned __int8 *)v15 + 9) | (v15[5] << 8)) << 8); /*0x1004c014*/
LOBYTE(v18) = 0; /*0x1004c01c*/
a2[7] = v15[6]; /*0x1004c021*/
HIBYTE(v18) = *((_BYTE *)v15 + 15); /*0x1004c024*/
v19 = *((unsigned __int8 *)v15 + 14) | v18; /*0x1004c02e*/
v20 = a2[3]; /*0x1004c030*/
a2[8] = v19; /*0x1004c036*/
if ( v20 == 1 ) /*0x1004c039*/
{
v21 = a2[4]; /*0x1004c049*/
if ( v21 != 1 && v21 != 2 ) /*0x1004c054*/
return -24; /*0x1004c054*/
if ( v19 != 8 && v19 != 16 ) /*0x1004c062*/
return -24; /*0x1004c062*/
v22 = a2[7]; /*0x1004c068*/
if ( (unsigned int)(v22 * a2[5]) > 0x2EE00 ) /*0x1004c077*/
return -24; /*0x1004c077*/
v23 = v21 * (v19 >> 3); /*0x1004c080*/
v24 = v22 == v23; /*0x1004c083*/
}
else
{
if ( v20 != 32 ) /*0x1004c03e*/
return -24; /*0x1004c03e*/
v33 = v15[9]; /*0x1004c094*/
if ( v17 < 0x16 || v15[8] != 4 ) /*0x1004c0aa*/
return -19; /*0x1004c0aa*/
v25 = a2[4]; /*0x1004c0b0*/
if ( v25 != 1 && v25 != 2 ) /*0x1004c0bb*/
return -24; /*0x1004c0bb*/
if ( v19 != 4 ) /*0x1004c0c4*/
return -24; /*0x1004c0c4*/
v26 = (4 * (unsigned int)v15[9]) >> 3; /*0x1004c0cd*/
if ( a2[5] * v26 * v25 / v33 > 0x2EE00 ) /*0x1004c0e4*/
return -24; /*0x1004c1ad*/
v23 = v25 * (v26 + 4); /*0x1004c0f0*/
v24 = v23 == a2[7]; /*0x1004c0f3*/
}
if ( !v24 ) /*0x1004c0f5*/
a2[7] = v23; /*0x1004c0f7*/
v14 = v34; /*0x1004c0fe*/
v32 |= 1u; /*0x1004c104*/
v5 = v32; /*0x1004c108*/
}
}
else
{
if ( v16 == 1717658484 ) /*0x1004c111*/
{
if ( (v5 & 4) != 0 ) /*0x1004c116*/
goto LABEL_46; /*0x1004c116*/
v5 |= 4u; /*0x1004c118*/
}
else
{
if ( v16 != 1684108385 || (v5 & 2) != 0 ) /*0x1004c127*/
goto LABEL_46; /*0x1004c127*/
a2[9] = v15; /*0x1004c129*/
a2[10] = v17; /*0x1004c12c*/
v5 |= 2u; /*0x1004c12f*/
}
v32 = v5; /*0x1004c132*/
}
LABEL_46:
v10 = (char *)v15 + v17; /*0x1004c136*/
v9 = v14 - v17; /*0x1004c138*/
if ( (v17 & 1) != 0 && v9 != 0 && *v10 == 0 ) /*0x1004c146*/
{
++v10; /*0x1004c148*/
--v9; /*0x1004c149*/
}
if ( v9 <= 8 ) /*0x1004c14d*/
{
v4 = v33; /*0x1004c153*/
break; /*0x1004c153*/
}
}
}
if ( a2[3] != 1 )
{
if ( (v5 & 7) == 7 ) /*0x1004c1b4*/
{
v27 = a2[7]; /*0x1004c1cb*/
v28 = a2[10] % v27; /*0x1004c1d3*/
v29 = v4 * (a2[10] / v27); /*0x1004c1d7*/
if ( v28 != 0 ) /*0x1004c1dc*/
v30 = v29 + 8 * (v28 - 4 * a2[4]) / (unsigned int)(a2[4] * a2[8]); /*0x1004c1fb*/
else
v30 = v29; /*0x1004c1ff*/
a2[11] = 1000 * (v30 % a2[5]) / a2[5] + 1000 * (v30 / a2[5]) + 1; /*0x1004c220*/
goto LABEL_64; /*0x1004c220*/
}
}
else if ( (v5 & 3) == 3 )
{
a2[11] = 1000 * ((unsigned int)(a2[10] / a2[7]) % a2[5]) / a2[5] /*0x1004c18c*/
+ 1000 * ((unsigned int)(a2[10] / a2[7]) / a2[5])
+ 1;
LABEL_64:
v31 = a2[11]; /*0x1004c223*/
if ( v31 > 0x14 )
return v31 > 0x7FFFFFFF ? 0xFFFFFFE9 : 0;
else
return -22; /*0x1004c22e*/
}
a2[9] = 0; /*0x1004c1b6*/
a2[10] = 0; /*0x1004c1bb*/
return -16; /*0x1004c1ca*/
}
