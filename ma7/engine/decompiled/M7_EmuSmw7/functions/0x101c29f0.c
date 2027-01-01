// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101C29F0
// address: 0x101c29f0
// end: 0x101c2ad5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101C29F0(unsigned int *a1)
{
unsigned int *v1; // ebx
unsigned int i; // eax
unsigned int v4; // ecx
unsigned int v5; // edx
unsigned int v6; // esi
unsigned int v7; // eax
char *v8; // edx
unsigned int v9; // edi
unsigned int *v10; // ecx
unsigned int v11; // eax
unsigned int v12; // ebp
char *v13; // [esp+4h] [ebp-14h]
_DWORD v14[4]; // [esp+8h] [ebp-10h] BYREF

v1 = a1; /*0x101c29f4*/
if ( *a1 > 4 ) /*0x101c29fb*/
return -2; /*0x101c29fd*/
for ( i = 0; i < 0x20; i += 8 ) /*0x101c2a07*/
byte_10A4F60C[i] = 0; /*0x101c2a10*/
v4 = a1[2]; /*0x101c2a22*/
v5 = a1[3]; /*0x101c2a25*/
v14[0] = a1[1]; /*0x101c2a28*/
v6 = *a1; /*0x101c2a30*/
v14[3] = a1[4]; /*0x101c2a32*/
v7 = 0; /*0x101c2a36*/
v14[1] = v4; /*0x101c2a3a*/
v14[2] = v5; /*0x101c2a3e*/
if ( v6 != 0 ) /*0x101c2a42*/
{
do /*0x101c2a59*/
{
if ( v14[v7] > (unsigned int)dword_10A4F5FC ) /*0x101c2a54*/
return -2; /*0x101c2acb*/
++v7; /*0x101c2a56*/
}
while ( v7 < v6 ); /*0x101c2a59*/
v8 = byte_10A4F60C; /*0x101c2a60*/
v9 = 1; /*0x101c2a66*/
v13 = byte_10A4F60C; /*0x101c2a6b*/
v10 = v14; /*0x101c2a6f*/
do /*0x101c2ab7*/
{
v11 = *v10; /*0x101c2a75*/
v12 = v9; /*0x101c2a77*/
if ( v9 < v6 ) /*0x101c2a79*/
{
do /*0x101c2a99*/
{
if ( v11 > v14[v12] ) /*0x101c2a86*/
{
v1 = a1; /*0x101c2a88*/
v11 = v14[v12]; /*0x101c2a8c*/
v14[v12] = *v10; /*0x101c2a90*/
*v10 = v11; /*0x101c2a94*/
}
++v12; /*0x101c2a96*/
}
while ( v12 < v6 ); /*0x101c2a99*/
v8 = v13; /*0x101c2a9b*/
}
*((_DWORD *)v8 - 1) = v11; /*0x101c2a9f*/
++v9; /*0x101c2aa2*/
*v8 = 1; /*0x101c2aa3*/
v6 = *v1; /*0x101c2aa6*/
v8 += 8; /*0x101c2aa8*/
++v10; /*0x101c2aae*/
v13 = v8; /*0x101c2ab3*/
}
while ( v9 - 1 < *v1 ); /*0x101c2ab7*/
}
byte_10A4F604 = 0; /*0x101c2abc*/
return 0; /*0x101c2a02*/
}
