// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10212AF0
// address: 0x10212af0
// end: 0x10212c02
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10212AF0@<eax>(int a1@<eax>, unsigned int *a2)
{
int *v2; // edi
char v4; // al
unsigned __int8 v6; // al
unsigned __int8 v7; // cl
unsigned __int8 *v8; // ecx
unsigned int v9; // eax
int v10; // ebp
int v11; // ebx
int v12; // eax
unsigned int i; // ebp

v2 = (int *)dword_10A75398; /*0x10212af2*/
v4 = *(_BYTE *)(*(_DWORD *)(dword_10A75398 + 4) + 1); /*0x10212afd*/
*(_BYTE *)a1 = (v4 & 8) != 0; /*0x10212b0a*/
if ( (v4 & 6) != 0 ) /*0x10212b0c*/
return -3; /*0x10212b15*/
v6 = *(_BYTE *)(v2[1] + 2); /*0x10212b19*/
if ( (v6 & 0xC0) != 0x40 ) /*0x10212b24*/
return -4; /*0x10212b24*/
v7 = (v6 >> 2) & 0xF; /*0x10212b2b*/
*(_BYTE *)(a1 + 1) = v7; /*0x10212b31*/
if ( v7 > 0xBu ) /*0x10212b34*/
return -4; /*0x10212b3d*/
v2[4] = dword_1067CC40[v7]; /*0x10212b48*/
v2[5] = dword_1067CC40[*(unsigned __int8 *)(a1 + 1)]; /*0x10212b5c*/
v8 = (unsigned __int8 *)v2[1]; /*0x10212b5f*/
v2[7] = 4 * (v6 & 1); /*0x10212b62*/
v9 = v8[3]; /*0x10212b65*/
v10 = (v9 >> 6) | v2[7]; /*0x10212b72*/
v2[7] = v10; /*0x10212b79*/
if ( v10 == 1 ) /*0x10212b7c*/
{
v2[7] = 3; /*0x10212b7e*/
}
else
{
if ( v10 != 2 ) /*0x10212b8a*/
return -4; /*0x10212bfb*/
v2[7] = 0; /*0x10212b8c*/
}
v11 = (v8[5] >> 5) | (8 * (v8[4] | ((v9 & 3) << 8))); /*0x10212bac*/
v12 = *v2 - v11; /*0x10212bb2*/
v2[1] = (int)&v8[v11]; /*0x10212bb4*/
*v2 = v12; /*0x10212bb7*/
if ( v12 < 0 ) /*0x10212bb9*/
return -3; /*0x10212bbb*/
for ( i = 1; i < 5; ++i ) /*0x10212bc5*/
{
if ( *v2 < 7 ) /*0x10212bd3*/
break; /*0x10212bd3*/
if ( sub_10212A50(a1) != 0 ) /*0x10212bdc*/
return -3; /*0x10212bdc*/
if ( *v2 < 0 ) /*0x10212be1*/
break; /*0x10212be1*/
v11 += *(_DWORD *)(a1 + 4); /*0x10212be3*/
}
*a2 = i; /*0x10212bf0*/
return v11; /*0x10212b0e*/
}
