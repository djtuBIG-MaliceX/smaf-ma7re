// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F3A60
// address: 0x101f3a60
// end: 0x101f3b08
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_101F3A60(int a1, int a2, char a3, int a4)
{
int v4; // eax
unsigned int v5; // esi
int v6; // ecx
int v7; // ebx
char v8; // dl
char v9; // al
unsigned int v10; // esi
char v12; // [esp+1Ch] [ebp+Ch]

v4 = a1; /*0x101f3a60*/
v5 = 0; /*0x101f3a7a*/
byte_10A50D2A[26064 * a1] = a3 & 0x7F; /*0x101f3a83*/
v6 = a2; /*0x101f3a89*/
if ( a2 >= 0 ) /*0x101f3a8b*/
{
if ( a2 > 127 ) /*0x101f3a9d*/
{
do /*0x101f3ab4*/
{
if ( v5 >= 2 ) /*0x101f3aa3*/
break; /*0x101f3aa3*/
v8 = v6 & 0x7F; /*0x101f3aa7*/
v6 >>= 7; /*0x101f3aaa*/
*(_BYTE *)(v5 + a4) = v8; /*0x101f3aad*/
++v5; /*0x101f3ab0*/
}
while ( v6 > 127 ); /*0x101f3ab4*/
}
*(_BYTE *)(v5 + a4) = v6 | 0x80; /*0x101f3ab9*/
++v5; /*0x101f3abe*/
v7 = 0; /*0x101f3abf*/
v12 = 16 * a1; /*0x101f3ac4*/
}
else
{
v7 = 0; /*0x101f3a8f*/
v12 = 16 * a1; /*0x101f3a94*/
}
while ( 1 ) /*0x101f3ad2*/
{
v9 = sub_101F2E40(a1: v4, a2: v7); /*0x101f3ad2*/
if ( v7 != 0 && a2 >= 0 ) /*0x101f3add*/
{
*(_BYTE *)(v5 + a4) = 0x80; /*0x101f3adf*/
++v5; /*0x101f3ae3*/
}
*(_BYTE *)(v5 + a4) = -117; /*0x101f3ae8*/
v10 = v5 + 1; /*0x101f3aec*/
*(_BYTE *)(v10 + a4) = v7 + v12; /*0x101f3af1*/
*(_BYTE *)(++v10 + a4) = v9 & 0x7C | 0x81; /*0x101f3af7*/
v5 = v10 + 1; /*0x101f3afa*/
if ( (unsigned int)++v7 >= 0x10 ) /*0x101f3aff*/
break; /*0x101f3aff*/
v4 = a1; /*0x101f3aca*/
}
return v5; /*0x101f3b01*/
}
