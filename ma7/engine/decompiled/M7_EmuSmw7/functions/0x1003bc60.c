// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003BC60
// address: 0x1003bc60
// end: 0x1003bd4a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1003BC60@<eax>(unsigned __int8 *a1@<eax>, unsigned int a2)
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
int v14; // edi

if ( a2 < 2 ) /*0x1003bc6b*/
return -19; /*0x1003bc6e*/
v4 = *a1; /*0x1003bc75*/
if ( v4 != 1 && v4 != 2 || a1[1] != 20 ) /*0x1003bc86*/
return -16; /*0x1003bc89*/
v5 = a2 - 2; /*0x1003bc91*/
v6 = 0; /*0x1003bc94*/
v7 = a1 + 2; /*0x1003bc96*/
if ( a2 - 2 < 8 )
return (v6 & 2) != 0 ? 0 : -20;
while ( 1 )
{
v8 = (unsigned __int8)v7[2]; /*0x1003bca3*/
HIBYTE(v9) = *v7; /*0x1003bca9*/
v10 = (unsigned __int8)v7[3]; /*0x1003bcab*/
v11 = v7 + 8; /*0x1003bcaf*/
LOBYTE(v9) = *(v11 - 7); /*0x1003bcb2*/
v12 = v8 | (v9 << 8); /*0x1003bcb8*/
BYTE1(v8) = *(v11 - 4); /*0x1003bcbc*/
v13 = v10 | (v12 << 8); /*0x1003bcc2*/
LOBYTE(v8) = *(v11 - 3); /*0x1003bcc8*/
v14 = (unsigned __int8)*(v11 - 1) | (((unsigned __int8)*(v11 - 2) | ((unsigned __int16)v8 << 8)) << 8); /*0x1003bcd9*/
if ( v5 < v14 + 8 ) /*0x1003bce0*/
break; /*0x1003bce0*/
if ( v13 == 1448036675 ) /*0x1003bce7*/
{
if ( (v6 & 1) == 0 ) /*0x1003bcec*/
{
result = sub_101721F0(); /*0x1003bcf2*/
if ( result < 0 ) /*0x1003bcf9*/
return result; /*0x1003bcf9*/
v6 |= 1u; /*0x1003bcfb*/
}
}
else if ( v13 == 1397051733 && (v6 & 2) == 0 ) /*0x1003bd0a*/
{
result = sub_100A3D30(); /*0x1003bd0c*/
if ( result < 0 ) /*0x1003bd13*/
return result; /*0x1003bd13*/
v6 |= 2u; /*0x1003bd15*/
}
v5 += -8 - v14; /*0x1003bd1f*/
v7 = &v11[v14]; /*0x1003bd21*/
if ( v5 < 8 )
return (v6 & 2) != 0 ? 0 : -20;
}
return -19; /*0x1003bc6d*/
}
