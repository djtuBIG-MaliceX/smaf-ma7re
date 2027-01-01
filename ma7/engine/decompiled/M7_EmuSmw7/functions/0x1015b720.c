// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1015B720
// address: 0x1015b720
// end: 0x1015b805
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1015B720(unsigned int *a1)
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

v1 = a1; /*0x1015b724*/
if ( *a1 > 4 ) /*0x1015b72b*/
return -2; /*0x1015b72d*/
for ( i = 0; i < 0x20; i += 8 ) /*0x1015b737*/
byte_109F5214[i] = 0; /*0x1015b740*/
v4 = a1[2]; /*0x1015b752*/
v5 = a1[3]; /*0x1015b755*/
v14[0] = a1[1]; /*0x1015b758*/
v6 = *a1; /*0x1015b760*/
v14[3] = a1[4]; /*0x1015b762*/
v7 = 0; /*0x1015b766*/
v14[1] = v4; /*0x1015b76a*/
v14[2] = v5; /*0x1015b76e*/
if ( v6 != 0 ) /*0x1015b772*/
{
do /*0x1015b789*/
{
if ( v14[v7] > (unsigned int)dword_109F5204 ) /*0x1015b784*/
return -2; /*0x1015b7fb*/
++v7; /*0x1015b786*/
}
while ( v7 < v6 ); /*0x1015b789*/
v8 = byte_109F5214; /*0x1015b790*/
v9 = 1; /*0x1015b796*/
v13 = byte_109F5214; /*0x1015b79b*/
v10 = v14; /*0x1015b79f*/
do /*0x1015b7e7*/
{
v11 = *v10; /*0x1015b7a5*/
v12 = v9; /*0x1015b7a7*/
if ( v9 < v6 ) /*0x1015b7a9*/
{
do /*0x1015b7c9*/
{
if ( v11 > v14[v12] ) /*0x1015b7b6*/
{
v1 = a1; /*0x1015b7b8*/
v11 = v14[v12]; /*0x1015b7bc*/
v14[v12] = *v10; /*0x1015b7c0*/
*v10 = v11; /*0x1015b7c4*/
}
++v12; /*0x1015b7c6*/
}
while ( v12 < v6 ); /*0x1015b7c9*/
v8 = v13; /*0x1015b7cb*/
}
*((_DWORD *)v8 - 1) = v11; /*0x1015b7cf*/
++v9; /*0x1015b7d2*/
*v8 = 1; /*0x1015b7d3*/
v6 = *v1; /*0x1015b7d6*/
v8 += 8; /*0x1015b7d8*/
++v10; /*0x1015b7de*/
v13 = v8; /*0x1015b7e3*/
}
while ( v9 - 1 < *v1 ); /*0x1015b7e7*/
}
byte_109F520C = 0; /*0x1015b7ec*/
return 0; /*0x1015b732*/
}
