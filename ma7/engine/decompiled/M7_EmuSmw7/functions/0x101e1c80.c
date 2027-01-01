// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E1C80
// address: 0x101e1c80
// end: 0x101e1d6a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101E1C80@<eax>(unsigned __int8 *a1@<eax>, unsigned int a2)
{
int result; // eax
int v4; // eax
unsigned int v5; // ebp
int v6; // ebx
_BYTE *v7; // esi
int v8; // ecx
unsigned __int16 v9; // ax
int v10; // edx
_BYTE *v11; // esi
int v12; // eax
int v13; // eax
unsigned int v14; // edi

if ( a2 < 2 ) /*0x101e1c8b*/
return -19; /*0x101e1c8e*/
v4 = *a1; /*0x101e1c95*/
if ( v4 != 1 && v4 != 2 || a1[1] != 20 ) /*0x101e1ca6*/
return -16; /*0x101e1ca9*/
v5 = a2 - 2; /*0x101e1cb1*/
v6 = 0; /*0x101e1cb4*/
v7 = a1 + 2; /*0x101e1cb6*/
if ( a2 - 2 < 8 )
return (v6 & 2) != 0 ? 0 : -20;
while ( 1 )
{
v8 = (unsigned __int8)v7[2]; /*0x101e1cc3*/
HIBYTE(v9) = *v7; /*0x101e1cc9*/
v10 = (unsigned __int8)v7[3]; /*0x101e1ccb*/
v11 = v7 + 8; /*0x101e1ccf*/
LOBYTE(v9) = *(v11 - 7); /*0x101e1cd2*/
v12 = v8 | (v9 << 8); /*0x101e1cd8*/
BYTE1(v8) = *(v11 - 4); /*0x101e1cdc*/
v13 = v10 | (v12 << 8); /*0x101e1ce2*/
LOBYTE(v8) = *(v11 - 3); /*0x101e1ce8*/
v14 = (unsigned __int8)*(v11 - 1) | (((unsigned __int8)*(v11 - 2) | ((unsigned __int16)v8 << 8)) << 8); /*0x101e1cf9*/
if ( v5 < v14 + 8 ) /*0x101e1d00*/
break; /*0x101e1d00*/
if ( v13 == 1448036675 ) /*0x101e1d07*/
{
if ( (v6 & 1) == 0 ) /*0x101e1d0c*/
{
result = sub_101721F0(a1: v11, a2: v14); /*0x101e1d12*/
if ( result < 0 ) /*0x101e1d19*/
return result; /*0x101e1d19*/
v6 |= 1u; /*0x101e1d1b*/
}
}
else if ( v13 == 1397051733 && (v6 & 2) == 0 ) /*0x101e1d2a*/
{
result = sub_100A3D30(a1: v14, a2: (int)v11); /*0x101e1d2c*/
if ( result < 0 ) /*0x101e1d33*/
return result; /*0x101e1d33*/
v6 |= 2u; /*0x101e1d35*/
}
v5 += -8 - v14; /*0x101e1d3f*/
v7 = &v11[v14]; /*0x101e1d41*/
if ( v5 < 8 )
return (v6 & 2) != 0 ? 0 : -20;
}
return -19; /*0x101e1c8d*/
}
