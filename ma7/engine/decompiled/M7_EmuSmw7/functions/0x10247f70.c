// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10247F70
// address: 0x10247f70
// end: 0x1024805a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10247F70@<eax>(unsigned __int8 *a1@<eax>, unsigned int a2)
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

if ( a2 < 2 ) /*0x10247f7b*/
return -19; /*0x10247f7e*/
v4 = *a1; /*0x10247f85*/
if ( v4 != 1 && v4 != 2 || a1[1] != 20 ) /*0x10247f96*/
return -16; /*0x10247f99*/
v5 = a2 - 2; /*0x10247fa1*/
v6 = 0; /*0x10247fa4*/
v7 = a1 + 2; /*0x10247fa6*/
if ( a2 - 2 < 8 )
return (v6 & 2) != 0 ? 0 : -20;
while ( 1 )
{
v8 = (unsigned __int8)v7[2]; /*0x10247fb3*/
HIBYTE(v9) = *v7; /*0x10247fb9*/
v10 = (unsigned __int8)v7[3]; /*0x10247fbb*/
v11 = v7 + 8; /*0x10247fbf*/
LOBYTE(v9) = *(v11 - 7); /*0x10247fc2*/
v12 = v8 | (v9 << 8); /*0x10247fc8*/
BYTE1(v8) = *(v11 - 4); /*0x10247fcc*/
v13 = v10 | (v12 << 8); /*0x10247fd2*/
LOBYTE(v8) = *(v11 - 3); /*0x10247fd8*/
v14 = (unsigned __int8)*(v11 - 1) | (((unsigned __int8)*(v11 - 2) | ((unsigned __int16)v8 << 8)) << 8); /*0x10247fe9*/
if ( v5 < v14 + 8 ) /*0x10247ff0*/
break; /*0x10247ff0*/
if ( v13 == 1448036675 ) /*0x10247ff7*/
{
if ( (v6 & 1) == 0 ) /*0x10247ffc*/
{
result = sub_101721F0(a1: v11, a2: v14); /*0x10248002*/
if ( result < 0 ) /*0x10248009*/
return result; /*0x10248009*/
v6 |= 1u; /*0x1024800b*/
}
}
else if ( v13 == 1397051733 && (v6 & 2) == 0 ) /*0x1024801a*/
{
result = sub_100A3D30(a1: v14, a2: (int)v11); /*0x1024801c*/
if ( result < 0 ) /*0x10248023*/
return result; /*0x10248023*/
v6 |= 2u; /*0x10248025*/
}
v5 += -8 - v14; /*0x1024802f*/
v7 = &v11[v14]; /*0x10248031*/
if ( v5 < 8 )
return (v6 & 2) != 0 ? 0 : -20;
}
return -19; /*0x10247f7d*/
}
