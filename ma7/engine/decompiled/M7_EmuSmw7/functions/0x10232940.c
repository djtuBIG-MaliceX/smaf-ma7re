// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10232940
// address: 0x10232940
// end: 0x10232a25
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10232940(unsigned int *a1)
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

v1 = a1; /*0x10232944*/
if ( *a1 > 4 ) /*0x1023294b*/
return -2; /*0x1023294d*/
for ( i = 0; i < 0x20; i += 8 ) /*0x10232957*/
byte_10A8FD9C[i] = 0; /*0x10232960*/
v4 = a1[2]; /*0x10232972*/
v5 = a1[3]; /*0x10232975*/
v14[0] = a1[1]; /*0x10232978*/
v6 = *a1; /*0x10232980*/
v14[3] = a1[4]; /*0x10232982*/
v7 = 0; /*0x10232986*/
v14[1] = v4; /*0x1023298a*/
v14[2] = v5; /*0x1023298e*/
if ( v6 != 0 ) /*0x10232992*/
{
do /*0x102329a9*/
{
if ( v14[v7] > (unsigned int)dword_10A8FD8C ) /*0x102329a4*/
return -2; /*0x10232a1b*/
++v7; /*0x102329a6*/
}
while ( v7 < v6 ); /*0x102329a9*/
v8 = byte_10A8FD9C; /*0x102329b0*/
v9 = 1; /*0x102329b6*/
v13 = byte_10A8FD9C; /*0x102329bb*/
v10 = v14; /*0x102329bf*/
do /*0x10232a07*/
{
v11 = *v10; /*0x102329c5*/
v12 = v9; /*0x102329c7*/
if ( v9 < v6 ) /*0x102329c9*/
{
do /*0x102329e9*/
{
if ( v11 > v14[v12] ) /*0x102329d6*/
{
v1 = a1; /*0x102329d8*/
v11 = v14[v12]; /*0x102329dc*/
v14[v12] = *v10; /*0x102329e0*/
*v10 = v11; /*0x102329e4*/
}
++v12; /*0x102329e6*/
}
while ( v12 < v6 ); /*0x102329e9*/
v8 = v13; /*0x102329eb*/
}
*((_DWORD *)v8 - 1) = v11; /*0x102329ef*/
++v9; /*0x102329f2*/
*v8 = 1; /*0x102329f3*/
v6 = *v1; /*0x102329f6*/
v8 += 8; /*0x102329f8*/
++v10; /*0x102329fe*/
v13 = v8; /*0x10232a03*/
}
while ( v9 - 1 < *v1 ); /*0x10232a07*/
}
byte_10A8FD94 = 0; /*0x10232a0c*/
return 0; /*0x10232952*/
}
