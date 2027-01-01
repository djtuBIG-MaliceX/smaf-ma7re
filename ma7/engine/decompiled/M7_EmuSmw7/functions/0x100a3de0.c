// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A3DE0
// address: 0x100a3de0
// end: 0x100a3eca
// pseudocode: provider-specific Hex-Rays C (not original source)

signed int __usercall sub_100A3DE0@<eax>(unsigned __int8 *a1@<eax>, unsigned int a2)
{
signed int result; // eax
int v4; // eax
unsigned int v5; // ebp
int v6; // ebx
_BYTE *v7; // esi
int v8; // ecx
unsigned __int16 v9; // ax
int v10; // edx
int v11; // esi
int v12; // eax
int v13; // eax
unsigned int v14; // edi

if ( a2 < 2 ) /*0x100a3deb*/
return -19; /*0x100a3dee*/
v4 = *a1; /*0x100a3df5*/
if ( v4 != 1 && v4 != 2 || a1[1] != 20 ) /*0x100a3e06*/
return -16; /*0x100a3e09*/
v5 = a2 - 2; /*0x100a3e11*/
v6 = 0; /*0x100a3e14*/
v7 = a1 + 2; /*0x100a3e16*/
if ( a2 - 2 < 8 )
return (v6 & 2) != 0 ? 0 : -20;
while ( 1 )
{
v8 = (unsigned __int8)v7[2]; /*0x100a3e23*/
HIBYTE(v9) = *v7; /*0x100a3e29*/
v10 = (unsigned __int8)v7[3]; /*0x100a3e2b*/
v11 = (int)(v7 + 8); /*0x100a3e2f*/
LOBYTE(v9) = *(_BYTE *)(v11 - 7); /*0x100a3e32*/
v12 = v8 | (v9 << 8); /*0x100a3e38*/
BYTE1(v8) = *(_BYTE *)(v11 - 4); /*0x100a3e3c*/
v13 = v10 | (v12 << 8); /*0x100a3e42*/
LOBYTE(v8) = *(_BYTE *)(v11 - 3); /*0x100a3e48*/
v14 = *(unsigned __int8 *)(v11 - 1) | ((*(unsigned __int8 *)(v11 - 2) | ((unsigned __int16)v8 << 8)) << 8); /*0x100a3e59*/
if ( v5 < v14 + 8 ) /*0x100a3e60*/
break; /*0x100a3e60*/
if ( v13 == 1448036675 ) /*0x100a3e67*/
{
if ( (v6 & 1) == 0 ) /*0x100a3e6c*/
{
result = sub_101721F0(); /*0x100a3e72*/
if ( result < 0 ) /*0x100a3e79*/
return result; /*0x100a3e79*/
v6 |= 1u; /*0x100a3e7b*/
}
}
else if ( v13 == 1397051733 && (v6 & 2) == 0 ) /*0x100a3e8a*/
{
result = sub_100A3D30(a1: v14, a2: v11); /*0x100a3e8c*/
if ( result < 0 ) /*0x100a3e93*/
return result; /*0x100a3e93*/
v6 |= 2u; /*0x100a3e95*/
}
v5 += -8 - v14; /*0x100a3e9f*/
v7 = (_BYTE *)(v14 + v11); /*0x100a3ea1*/
if ( v5 < 8 )
return (v6 & 2) != 0 ? 0 : -20;
}
return -19; /*0x100a3ded*/
}
