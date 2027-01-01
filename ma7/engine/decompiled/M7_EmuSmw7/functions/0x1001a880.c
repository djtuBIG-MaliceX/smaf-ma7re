// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1001A880
// address: 0x1001a880
// end: 0x1001a965
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1001A880(unsigned int *a1)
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

v1 = a1; /*0x1001a884*/
if ( *a1 > 4 ) /*0x1001a88b*/
return -2; /*0x1001a88d*/
for ( i = 0; i < 0x20; i += 8 ) /*0x1001a897*/
byte_107CECCC[i] = 0; /*0x1001a8a0*/
v4 = a1[2]; /*0x1001a8b2*/
v5 = a1[3]; /*0x1001a8b5*/
v14[0] = a1[1]; /*0x1001a8b8*/
v6 = *a1; /*0x1001a8c0*/
v14[3] = a1[4]; /*0x1001a8c2*/
v7 = 0; /*0x1001a8c6*/
v14[1] = v4; /*0x1001a8ca*/
v14[2] = v5; /*0x1001a8ce*/
if ( v6 != 0 ) /*0x1001a8d2*/
{
do /*0x1001a8e9*/
{
if ( v14[v7] > (unsigned int)dword_107CECBC ) /*0x1001a8e4*/
return -2; /*0x1001a95b*/
++v7; /*0x1001a8e6*/
}
while ( v7 < v6 ); /*0x1001a8e9*/
v8 = byte_107CECCC; /*0x1001a8f0*/
v9 = 1; /*0x1001a8f6*/
v13 = byte_107CECCC; /*0x1001a8fb*/
v10 = v14; /*0x1001a8ff*/
do /*0x1001a947*/
{
v11 = *v10; /*0x1001a905*/
v12 = v9; /*0x1001a907*/
if ( v9 < v6 ) /*0x1001a909*/
{
do /*0x1001a929*/
{
if ( v11 > v14[v12] ) /*0x1001a916*/
{
v1 = a1; /*0x1001a918*/
v11 = v14[v12]; /*0x1001a91c*/
v14[v12] = *v10; /*0x1001a920*/
*v10 = v11; /*0x1001a924*/
}
++v12; /*0x1001a926*/
}
while ( v12 < v6 ); /*0x1001a929*/
v8 = v13; /*0x1001a92b*/
}
*((_DWORD *)v8 - 1) = v11; /*0x1001a92f*/
++v9; /*0x1001a932*/
*v8 = 1; /*0x1001a933*/
v6 = *v1; /*0x1001a936*/
v8 += 8; /*0x1001a938*/
++v10; /*0x1001a93e*/
v13 = v8; /*0x1001a943*/
}
while ( v9 - 1 < *v1 ); /*0x1001a947*/
}
byte_107CECC4 = 0; /*0x1001a94c*/
return 0; /*0x1001a892*/
}
