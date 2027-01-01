// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1008CE30
// address: 0x1008ce30
// end: 0x1008cf15
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1008CE30(unsigned int *a1)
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

v1 = a1; /*0x1008ce34*/
if ( *a1 > 4 ) /*0x1008ce3b*/
return -2; /*0x1008ce3d*/
for ( i = 0; i < 0x20; i += 8 ) /*0x1008ce47*/
byte_10974D44[i] = 0; /*0x1008ce50*/
v4 = a1[2]; /*0x1008ce62*/
v5 = a1[3]; /*0x1008ce65*/
v14[0] = a1[1]; /*0x1008ce68*/
v6 = *a1; /*0x1008ce70*/
v14[3] = a1[4]; /*0x1008ce72*/
v7 = 0; /*0x1008ce76*/
v14[1] = v4; /*0x1008ce7a*/
v14[2] = v5; /*0x1008ce7e*/
if ( v6 != 0 ) /*0x1008ce82*/
{
do /*0x1008ce99*/
{
if ( v14[v7] > (unsigned int)dword_10974D34 ) /*0x1008ce94*/
return -2; /*0x1008cf0b*/
++v7; /*0x1008ce96*/
}
while ( v7 < v6 ); /*0x1008ce99*/
v8 = byte_10974D44; /*0x1008cea0*/
v9 = 1; /*0x1008cea6*/
v13 = byte_10974D44; /*0x1008ceab*/
v10 = v14; /*0x1008ceaf*/
do /*0x1008cef7*/
{
v11 = *v10; /*0x1008ceb5*/
v12 = v9; /*0x1008ceb7*/
if ( v9 < v6 ) /*0x1008ceb9*/
{
do /*0x1008ced9*/
{
if ( v11 > v14[v12] ) /*0x1008cec6*/
{
v1 = a1; /*0x1008cec8*/
v11 = v14[v12]; /*0x1008cecc*/
v14[v12] = *v10; /*0x1008ced0*/
*v10 = v11; /*0x1008ced4*/
}
++v12; /*0x1008ced6*/
}
while ( v12 < v6 ); /*0x1008ced9*/
v8 = v13; /*0x1008cedb*/
}
*((_DWORD *)v8 - 1) = v11; /*0x1008cedf*/
++v9; /*0x1008cee2*/
*v8 = 1; /*0x1008cee3*/
v6 = *v1; /*0x1008cee6*/
v8 += 8; /*0x1008cee8*/
++v10; /*0x1008ceee*/
v13 = v8; /*0x1008cef3*/
}
while ( v9 - 1 < *v1 ); /*0x1008cef7*/
}
byte_10974D3C = 0; /*0x1008cefc*/
return 0; /*0x1008ce42*/
}
